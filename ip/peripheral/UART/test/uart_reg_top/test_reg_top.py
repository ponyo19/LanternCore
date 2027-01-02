"""UART register regression for uart_reg_wrapper. All helpers included."""

import os
import random
from collections import Counter, deque
from dataclasses import dataclass, replace
from inspect import iscoroutine
from itertools import product
from typing import Optional

import cocotb
from cocotb.clock import Clock
from cocotb.triggers import FallingEdge, RisingEdge, ReadOnly, Timer


# Register reference model

CTRL, BAUD, DATA, STATUS, OCCUPANCY = 0x00, 0x04, 0x08, 0x0C, 0x10
REGISTERS = (CTRL, BAUD, DATA, STATUS, OCCUPANCY)
WORD = 0xFFFF_FFFF
CTRL_MASK = 0x0000_0303
BAUD_MASK = 0xFFFF_0001
RX_FLUSH = 1 << 16
TX_FLUSH = 1 << 17


def lanes(strb):
    """Expand a four-bit byte enable into a 32-bit mask."""
    return sum(0xFF << (8 * i) for i in range(4) if (strb >> i) & 1)


@dataclass(frozen=True)
class Request:
    addr: int
    write: bool = False
    wdata: int = 0
    strb: int = 0xF

    def __post_init__(self):
        if not (0 <= self.addr <= WORD and 0 <= self.wdata <= WORD and 0 <= self.strb <= 15):
            raise ValueError(f"Out-of-range bus request {self}")

    def __str__(self):
        return f"{'W' if self.write else 'R'}@{self.addr:08x} be={self.strb:x} wd={self.wdata:08x}"


@dataclass(frozen=True)
class Hardware:
    """One external input snapshot. rx_word is in software bit order."""
    tx_full: bool = False
    tx_empty: bool = True
    rx_full: bool = False
    rx_empty: bool = True
    overrun: bool = False
    tx_level: int = 0
    rx_level: int = 0
    rx_word: int = 0

    @property
    def status(self):
        return ((self.tx_full << 1) | (self.tx_empty << 2) |
                (self.rx_full << 3) | (self.rx_empty << 4))

    @property
    def levels(self):
        return self.tx_level | (self.rx_level << 8)


@dataclass(frozen=True)
class State:
    ctrl: int = 0
    baud: int = 0
    overrun: bool = False

    @property
    def divisor(self):
        return self.baud >> 16


@dataclass(frozen=True)
class Result:
    state: State
    error: Optional[bool] = False  # None when the spec leaves the response open
    reason: str = "ok"
    data: int = 0
    mask: int = 0
    tx_byte: Optional[int] = None  # zero is a valid push
    rx_pop: bool = False
    flush: int = 0                 # bit 1 TX, bit 0 RX


def predict(old: State, req: Optional[Request], hw: Hardware) -> Result:
    """Predict one clock edge. req=None means idle or waiting for acceptance."""
    # A hardware event is independent of software, even on an access error.
    current = replace(old, overrun=bool(old.overrun or hw.overrun))
    if req is None:
        return Result(current, reason="idle")
    a, d, be = req.addr, req.wdata, req.strb
    mask = lanes(be)
    if not be:
        return Result(current, None, "no enabled bytes")
    if a not in REGISTERS:
        return Result(current, True, "unmapped")

    if not req.write:
        data = {CTRL: old.ctrl, BAUD: old.baud, STATUS: hw.status | old.overrun,
                OCCUPANCY: hw.levels, DATA: hw.rx_word}[a]
        if a == DATA and hw.rx_empty:
            if be & 1:
                return Result(current, True, "empty RX")
            # No sample to inspect. Reserved bits still read zero on success.
            return Result(current, None, "empty RX without lane 0", mask=mask & ~0x3FF)
        if a == STATUS and be & 1:
            # The next value is defined. Visibility of a *new* event on this
            # same read is unspecified when there was no pending overrun.
            current = replace(current, overrun=bool(hw.overrun))
            if hw.overrun and not old.overrun:
                mask &= ~1
        return Result(current, data=data, mask=mask, rx_pop=(a == DATA and bool(be & 1)))

    if a == STATUS:
        return Result(current, True, "write to STATUS")
    if a == DATA:
        if not be & 1:
            return Result(current)  # reserved bytes cannot push, even when full
        if hw.tx_full:
            return Result(current, True, "full TX")
        return Result(current, tx_byte=d & 0xFF)
    if a == OCCUPANCY:
        if be & 4:
            return Result(current, flush=(d >> 16) & 3)
        if be & 3:
            return Result(current, None, "write to level bytes without lane 2")
        return Result(current)  # lane 3 is entirely reserved

    # Apply byte enables to the old value *before* checking the clock lock.
    # Disabled bytes are not zeros and their wdata bits cannot affect legality.
    is_ctrl = a == CTRL
    before = old.ctrl if is_ctrl else old.baud
    writable = mask & (CTRL_MASK if is_ctrl else BAUD_MASK)
    after = (before & ~writable) | (d & writable)
    if old.divisor:
        if not writable:
            return Result(current)
        if after == before:
            return Result(current, None, "locked write of same value")
        # BAUD with CLK_DIV=0 and the previous OS bit is the only legal change.
        if is_ctrl or after != (old.baud & 1):
            return Result(current, True, "locked CTRL" if is_ctrl else "locked BAUD")
    updated = replace(current, ctrl=after) if is_ctrl else replace(current, baud=after)
    return Result(updated)


# Bus driver and pin checks

def sample(signal, mask=None):
    """Reject X/Z in checked bits. Other byte lanes of a partial read can be X."""
    value = signal.value
    try:
        number = int(value)
    except (ValueError, TypeError, OverflowError):
        bits = str(value).upper()
        if mask is None or any(bit not in "01" and mask & (1 << i)
                               for i, bit in enumerate(reversed(bits))):
            raise AssertionError(f"{signal._name} has unknown checked bits: {bits}") from None
        number = sum(1 << i for i, bit in enumerate(reversed(bits)) if bit == "1")
    return number if mask is None else number & mask


def check(name, actual, expected):
    if actual != expected:
        raise AssertionError(f"{name} expected 0x{expected:x}, got 0x{actual:x}")


class Bench:
    def __init__(self, dut):
        self.dut = dut
        self.state = State()
        self.hw = Hardware()
        self.max_level = (1 << min(8, len(dut.tx_level_i), len(dut.rx_level_i))) - 1
        self.timeout = int(os.getenv("UART_TIMEOUT", "32"), 0)
        if self.timeout < 1:
            raise ValueError("UART_TIMEOUT must be positive")
        latency = os.getenv("UART_FLUSH_LATENCY", "auto")
        if latency not in ("auto", "0", "1"):
            raise ValueError("UART_FLUSH_LATENCY must be auto, 0 or 1")
        self.flush_latency = None if latency == "auto" else int(latency)
        self.previous_flush = 0
        self.history = deque(maxlen=6)
        self.count = Counter()
        self.policy = Counter()
        self.cycles = 0

    @classmethod
    async def start(cls, dut):
        bench = cls(dut)
        dut.rst_ni.value = 0
        bench._drive(Request(CTRL, strb=0), False)
        # Older cocotb returns a coroutine. Newer versions start the clock here.
        clock = Clock(dut.clk_i, 10, "ns").start()
        if iscoroutine(clock):
            cocotb.start_soon(clock)
        await bench.reset()
        return bench

    def _drive(self, req, valid):
        d, h = self.dut, self.hw
        d.valid_i.value = int(valid)
        d.we_i.value = int(req.write)
        d.strb_i.value = req.strb
        d.addr_i.value = req.addr
        d.wdata_i.value = req.wdata
        d.tx_full_i.value = int(h.tx_full)
        d.tx_empty_i.value = int(h.tx_empty)
        d.rx_full_i.value = int(h.rx_full)
        d.rx_empty_i.value = int(h.rx_empty)
        d.rx_overrun_i.value = int(h.overrun)
        d.tx_level_i.value = h.tx_level
        d.rx_level_i.value = h.rx_level
        d.tx_ready_i.value = int(not h.tx_full)
        d.rx_valid_i.value = int(not h.rx_empty)
        d.rx_data_i.value = h.rx_word & 0xFF
        d.rx_parity_error_i.value = (h.rx_word >> 8) & 1
        d.rx_framing_error_i.value = (h.rx_word >> 9) & 1

    def _configuration(self):
        d, s = self.dut, self.state
        for port, bit in ((d.tx_en_o, 0), (d.rx_en_o, 1),
                          (d.parity_en_o, 8), (d.parity_odd_o, 9)):
            check(port._name, sample(port), (s.ctrl >> bit) & 1)
        check("clk_div_o", sample(d.clk_div_o), s.divisor)
        check("os_o", sample(d.os_o), s.baud & 1)

    async def reset(self):
        """Use full reset cycles, independent of synchronous/asynchronous assertion."""
        self.state, self.hw = State(), Hardware()
        self.previous_flush = 0
        d = self.dut
        for _ in range(3):
            await FallingEdge(d.clk_i)
            d.rst_ni.value = 0
            self._drive(Request(CTRL, strb=0), False)
            await RisingEdge(d.clk_i)
            await ReadOnly()
        self._configuration()
        await self.idle()

    def _effects(self, want, active):
        d, h = self.dut, self.hw
        tx_valid = sample(d.tx_valid_o)
        rx_ready = sample(d.rx_ready_o)
        # When the FIFO blocks the requested operation, only the absence
        # of a transfer is specified. Also check raw pins on unrelated cycles.
        blocked_tx = (active and active.addr == DATA and active.write and
                      active.strb & 1 and h.tx_full)
        blocked_rx = (active and active.addr == DATA and not active.write and
                      active.strb & 1 and h.rx_empty)
        if not blocked_tx:
            check("tx_valid_o", tx_valid, int(want.tx_byte is not None))
        if not blocked_rx:
            check("rx_ready_o", rx_ready, int(want.rx_pop))
        check("TX push", tx_valid and not h.tx_full, want.tx_byte is not None)
        check("RX pop", rx_ready and not h.rx_empty, want.rx_pop)
        if want.tx_byte is not None:
            check("tx_data_o", sample(d.tx_data_o), want.tx_byte)

        actual = (sample(d.tx_flush_o) << 1) | sample(d.rx_flush_o)
        if self.flush_latency is None and want.flush:
            # Infer once. A missing command still fails on the very next edge.
            self.flush_latency = int(actual == 0)
            d._log.info("Checking W1P with latency %d cycle(s)", self.flush_latency)
        expected = self.previous_flush if self.flush_latency == 1 else want.flush
        check("flush {TX,RX}", actual, expected)
        self.previous_flush = want.flush

    async def cycle(self, req=None, *, hw=None, noise=None, event=False, collide=False):
        """Keep valid and payload stable until ready. No implicit idle between calls.

        event pulses overrun for one clock. collide holds it through acceptance.
        'noise' drives a payload with valid=0 to test absence of side effects.
        """
        if hw is not None:
            self.hw = hw
        if event or collide:
            self.hw = replace(self.hw, overrun=True)
        d = self.dut
        payload = req or noise or Request(CTRL, strb=0)
        for wait in range(self.timeout):
            await FallingEdge(d.clk_i)
            d.rst_ni.value = 1
            self._drive(payload, req is not None)
            # Sample the response and side effects *before* the accepting edge.
            # Post-edge sampling can see a cleared flag or a newly locked divisor.
            await Timer(2, "ns")
            await ReadOnly()
            self.cycles += 1
            old = self.state
            try:
                accepted = req is not None and bool(sample(d.ready_o))
                want = predict(old, req if accepted else None, self.hw)
                result = None
                if accepted:
                    err = sample(d.error_o)
                    if want.error is None:
                        self.policy[(want.reason, err)] += 1
                    else:
                        check(f"error_o ({want.reason})", err, int(want.error))
                    if not err and not req.write:
                        result = sample(d.rdata_o, want.mask)
                        check(f"rdata_o mask=0x{want.mask:08x}", result, want.data & want.mask)
                    self.count[want.reason] += 1
                    self.count["accepted"] += 1
                elif req is not None:
                    self.count["wait"] += 1
                self._effects(want, req)
                self.count["push"] += int(want.tx_byte is not None)
                self.count["pop"] += int(want.rx_pop)
                self.count["flush"] += int(bool(want.flush))

                await RisingEdge(d.clk_i)
                await ReadOnly()
                self.state = want.state
                self._configuration()
            except AssertionError as exc:
                history = "\n    ".join(self.history)
                raise AssertionError(
                    f"cycle {self.cycles}, wait={wait}, valid={int(req is not None)} "
                    f"{payload}\n  prior={old}\n  inputs={self.hw}\n"
                    f"  {exc}\n  recent cycles:\n    {history}"
                ) from exc
            self.history.append(f"{self.cycles}: {req or 'idle'} {want.reason} "
                                f"event={int(self.hw.overrun)}")
            if self.hw.overrun and (not collide or accepted or req is None):
                self.hw = replace(self.hw, overrun=False)
            if accepted or req is None:
                return result
        raise AssertionError(f"ready_o timeout after {self.timeout} clocks on {req}, state={self.state}")

    async def idle(self, noise=None, **kw):
        return await self.cycle(noise=noise, **kw)

    async def read(self, addr, strb=15, **kw):
        return await self.cycle(Request(addr, strb=strb), **kw)

    async def write(self, addr, data, strb=15, **kw):
        await self.cycle(Request(addr, True, data, strb), **kw)

    async def config_readback(self):
        await self.read(CTRL)
        await self.read(BAUD)

    async def finish(self):
        # Drain even a registered W1P, then prove it went low.
        await self.idle()
        await self.idle()
        self.dut._log.info("Checked %d clocks. Totals %s", self.cycles, dict(self.count))
        if self.policy:
            self.dut._log.info("Unspecified response counts by (case, error_o) %s",
                               dict(self.policy))


# Cocotb tests

STROBES = range(16)
DIVISORS = (1, 2, 0x7F, 0x80, 0xFF, 0x100, 0x101, 0xFF0, 0x1234,
            0x5555, 0x7FFF, 0x8000, 0xAAAA, 0xFF00, 0xFFFE, 0xFFFF)
CONTROLS = tuple((n & 3) | ((n >> 2) << 8) for n in range(16))
EXHAUSTIVE = os.getenv("UART_EXHAUSTIVE", "0") == "1"
FULL = Hardware(tx_full=True, tx_empty=False, tx_level=1)
SAMPLE = Hardware(rx_empty=False, rx_level=1, rx_word=0x2A5)


def snapshot(tx, rx, depth, word=0):
    """Provide coherent flags, levels and sample for an external FIFO pair."""
    return Hardware(tx_full=tx == depth, tx_empty=tx == 0,
                    rx_full=rx == depth, rx_empty=rx == 0,
                    tx_level=tx, rx_level=rx, rx_word=word)


async def disable_clock(tb):
    # Both bytes enabled. Poison the low halfword to catch unstrobed writes.
    await tb.write(BAUD, 0xFFFF, 0xC)
    assert tb.state.divisor == 0


@cocotb.test()
async def reset_and_startup(dut):
    """Check cold and warm reset, full duplex startup, shutdown and reprogramming."""
    tb = await Bench.start(dut)
    for os_bit in (0, 1):
        assert await tb.read(CTRL) == 0
        assert await tb.read(BAUD) == 0
        assert await tb.read(STATUS) == 0x14
        assert await tb.read(OCCUPANCY) == 0
        await tb.read(DATA)  # empty is an error, RX_DATA has no reset value
        await tb.write(BAUD, os_bit, 1)
        await tb.write(CTRL, 0x300, 2)
        await tb.write(CTRL, 3, 1)
        await tb.write(BAUD, 0xFFFF_0000, 0xC)
        await tb.config_readback()
        await tb.write(DATA, 0xD5, hw=SAMPLE)
        assert await tb.read(DATA) == 0x2A5
        await disable_clock(tb)
        await tb.write(CTRL, 0, 1)
        await tb.write(CTRL, 0x100, 2)
        await tb.write(BAUD, 1 - os_bit, 1)
        await tb.write(CTRL, 3, 1)
        await tb.write(BAUD, 0x0001_0000, 0xC)
        await tb.config_readback()
        await tb.idle(event=True)
        await tb.read(STATUS, 0xE)
        await tb.reset()
    await tb.config_readback()
    assert await tb.read(STATUS) == 0x14
    assert await tb.read(OCCUPANCY) == 0
    await tb.finish()


@cocotb.test()
async def control_transition_matrix(dut):
    """All 16 old values x 16 new values x 16 strobes. Also poison every reserved bit."""
    tb = await Bench.start(dut)
    for before, after, be in product(CONTROLS, CONTROLS, STROBES):
        await tb.write(CTRL, before)
        await tb.write(CTRL, after | (WORD ^ CTRL_MASK), be)
        await tb.read(CTRL)
    for bit in range(32):
        await tb.write(CTRL, 1 << bit)
        await tb.read(CTRL)
        await tb.write(CTRL, WORD ^ (1 << bit))
        await tb.read(CTRL)
    await tb.read(BAUD)
    await tb.finish()


@cocotb.test()
async def baud_bytes_and_limits(dut):
    """All byte enables, rate codes, boundary divisors and single-byte clears."""
    tb = await Bench.start(dut)
    for os_bit, divisor, be in product((0, 1), DIVISORS, STROBES):
        await tb.write(BAUD, 1 - os_bit, 1)
        await tb.write(BAUD, (divisor << 16) | 0xFFFE | os_bit, be)
        await tb.read(BAUD)
        await tb.read(BAUD, be)
        if tb.state.divisor:
            await disable_clock(tb)
            await tb.read(BAUD)
    # Exhaust both divisor byte positions. The other byte must remain zero.
    for be, shift in ((4, 16), (8, 24)):
        poison = WORD ^ (0xFF << shift)
        for value in range(256):
            await tb.write(BAUD, poison | (value << shift), be)
            await tb.read(BAUD)
            await tb.write(BAUD, poison, be)
            await tb.read(BAUD)
    await tb.finish()


@cocotb.test()
async def configuration_lock_and_atomicity(dut):
    """Exercise all masks with a running clock and verify every rejection is atomic."""
    tb = await Bench.start(dut)
    for os_bit, div in product((0, 1), (1, 0xFF, 0x100, 0x8000, 0x5AA5, 0xFFFF)):
        initial = (div << 16) | os_bit
        await tb.write(CTRL, 0x303)
        await tb.write(BAUD, initial)
        for be in STROBES:
            await tb.write(CTRL, 0xFFFF_FCFC, be)  # change every enabled field
            await tb.write(CTRL, WORD, be)         # same enabled fields
            await tb.write(BAUD, initial | 0xFFFE, be)
            await tb.config_readback()
            for data in (0xA55A_0000 | os_bit, 0xFFFE | (1 - os_bit), os_bit):
                # Includes clearing one nonzero byte while the other is still
                # nonzero, a simultaneous OS change and clear, and legal clears.
                await tb.write(BAUD, data, be)
                await tb.config_readback()
                if not tb.state.divisor:
                    await tb.write(BAUD, initial)
        await disable_clock(tb)
        await tb.write(CTRL, 0)
        await tb.config_readback()
    # Sequential programming can lock the second byte out.
    for first, second in ((4, 8), (8, 4)):
        await tb.write(BAUD, 0xC35A_0000, first)
        await tb.write(BAUD, 0xC35A_0000, second)
        await tb.read(BAUD)
        await disable_clock(tb)
    assert tb.count["locked CTRL"] and tb.count["locked BAUD"]
    await tb.finish()


@cocotb.test()
async def locked_single_bit_changes(dut):
    """Catch protection logic that checks only some control or divisor bits."""
    tb = await Bench.start(dut)
    for ctrl, os_bit in product(CONTROLS, (0, 1)):
        await tb.write(CTRL, ctrl)
        await tb.write(BAUD, 0xFFFF_0000 | os_bit)
        for bit in (0, 1, 8, 9):
            await tb.write(CTRL, ctrl ^ (1 << bit), 1 << (bit // 8))
            await tb.read(CTRL)
        await tb.write(BAUD, os_bit ^ 1, 1)
        for bit in range(16, 32):
            await tb.write(BAUD, WORD ^ (1 << bit), 1 << (bit // 8))
            await tb.read(BAUD)
        await disable_clock(tb)
    assert tb.count["locked CTRL"] == 32 * 4
    assert tb.count["locked BAUD"] == 32 * 17
    await tb.finish()


@cocotb.test()
async def read_lane_matrix_and_live_inputs(dut):
    """Every register, every read mask, all meaningful FIFO flag combinations."""
    tb = await Bench.start(dut)
    await tb.write(CTRL, 0x201)
    await tb.write(BAUD, 0x96E1_0001)
    depth = tb.max_level
    levels = sorted({0, 1, depth // 2, depth - 1, depth})
    for tx, rx in product(levels, repeat=2):
        hw = snapshot(tx, rx, depth, 0x35A)
        for addr, be in product(REGISTERS, STROBES):
            await tb.cycle(Request(addr, False, WORD, be), hw=hw)
    # Sweep each representable level in each position, including all one-hot bits.
    for level in range(depth + 1):
        h = snapshot(level, depth - level, depth)
        assert await tb.read(OCCUPANCY, hw=h) == level | ((depth - level) << 8)
        await tb.read(STATUS)
    await tb.finish()


@cocotb.test()
async def sticky_overrun_priority(dut):
    """Test read-to-clear, simultaneous set/clear and persistence across failures."""
    tb = await Bench.start(dut)
    for be in STROBES:
        await tb.idle(event=True)
        await tb.idle()
        await tb.read(STATUS, be)
        assert await tb.read(STATUS) == (0x14 if be & 1 else 0x15)
        assert await tb.read(STATUS) == 0x14
        for pending in (False, True):
            if pending:
                await tb.idle(event=True)
            await tb.read(STATUS, be, collide=True)
            # Even a lane-0 clear loses to a simultaneous hardware event.
            assert await tb.read(STATUS) == 0x15
            assert await tb.read(STATUS) == 0x14

    await tb.write(BAUD, 0x1234_0001)
    for req, hw in (
        (Request(STATUS, True, WORD), Hardware()),
        (Request(0x14), Hardware()), (Request(0xFFFF_FFFC, True, WORD), Hardware()),
        (Request(CTRL, True, 3), Hardware()), (Request(BAUD, True, 0), Hardware()),
        (Request(DATA), Hardware()), (Request(DATA, True, 0xFF), FULL),
    ):
        # An error must neither clear a pending flag nor suppress a new event.
        for pending in (False, True):
            if pending:
                await tb.idle(event=True)
            await tb.cycle(req, hw=hw, collide=not pending)
            await tb.config_readback()
            await tb.read(OCCUPANCY)
            assert (await tb.read(STATUS)) & 1
            assert (await tb.read(STATUS)) & 1 == 0

    # Held and consecutive events, including four adjacent clearing reads.
    for _ in range(4):
        await tb.read(STATUS, collide=True)
    assert (await tb.read(STATUS)) & 1
    assert (await tb.read(STATUS)) & 1 == 0
    await tb.finish()


@cocotb.test()
async def transmit_payloads_and_full(dut):
    """Every TX byte x every strobe, both ready and full, with poisoned upper bytes."""
    tb = await Bench.start(dut)
    for value, be in product(range(256), STROBES):
        word = 0xA55A_FF00 | value
        await tb.write(DATA, word, be, hw=FULL)
        await tb.write(DATA, word, be, hw=Hardware())
    assert tb.count["push"] == 256 * 8
    assert tb.count["full TX"] == 256 * 8
    await tb.finish()


@cocotb.test()
async def receive_payloads_and_empty(dut):
    """All 1,024 samples x every strobe. Check both errors together and separately."""
    tb = await Bench.start(dut)
    for word in range(1024):
        hw = Hardware(rx_empty=False, rx_level=1, rx_word=word)
        for be in STROBES:
            await tb.read(DATA, be, hw=hw)
    for be, stale in product(STROBES, (0, 0x155, 0x2AA, 0x3FF)):
        await tb.read(DATA, be, hw=Hardware(rx_word=stale))
    assert tb.count["pop"] == 1024 * 8
    assert tb.count["empty RX"] == 4 * 8
    await tb.finish()


@cocotb.test()
async def flush_pulse_matrix(dut):
    """All commands x all masks. Check pulse widths, direction and zero readback."""
    tb = await Bench.start(dut)
    for tx, rx in product((0, tb.max_level), repeat=2):
        hw = snapshot(tx, rx, tb.max_level, 0x1B6)
        for cmd, be in product(range(4), STROBES):
            word = (WORD ^ (TX_FLUSH | RX_FLUSH)) | (cmd << 16)
            await tb.write(OCCUPANCY, word, be, hw=hw)
            await tb.read(OCCUPANCY)
            await tb.idle()
    # Consecutive ones represent one command per accepted transfer.
    for cmd in (1, 1, 0, 2, 2, 3, 1, 2, 3, 3, 0):
        await tb.write(OCCUPANCY, cmd << 16, 4)
    await tb.read(OCCUPANCY)
    await tb.finish()


@cocotb.test()
async def back_to_back_fifo_stream(dut):
    """External queues change only after a checked transfer, with no idle bubbles."""
    tb = await Bench.start(dut)
    await tb.write(CTRL, 0x303)
    await tb.write(BAUD, 0x0001_0001)
    for depth in sorted({1, min(3, tb.max_level), min(16, tb.max_level)}):
        tx, rx = deque(), deque()

        def pins():
            return snapshot(len(tx), len(rx), depth, rx[0] if rx else 0x3FF)

        for batch in range(5):
            for i in range(depth):
                rx.append((((i + batch) & 3) << 8) | ((0x81 + 37 * i + batch) & 255))
            await tb.read(STATUS, hw=pins())
            await tb.read(OCCUPANCY, hw=pins())
            for i in range(depth):
                # A high-byte-only read peeks at errors without consuming the head.
                assert await tb.read(DATA, 2, hw=pins()) == rx[0] & 0x300
                byte = (batch * 43 + i) & 255
                await tb.write(DATA, 0xFEED_0000 | byte, hw=pins())
                tx.append(byte)
                assert await tb.read(DATA, hw=pins()) == rx.popleft()
                await tb.read(OCCUPANCY, hw=pins())

            # Both failure paths are active at once. Neither may leak to recovery.
            await tb.write(DATA, WORD, hw=pins())
            await tb.read(DATA, hw=pins())
            await tb.read(STATUS, hw=pins())
            while tx:
                tx.popleft()  # external UART transmitter drains a byte
                await tb.read(OCCUPANCY, hw=pins())
                await tb.read(STATUS, hw=pins())

    # Identical requests on adjacent edges must each count, even if valid stays high.
    for _ in range(6):
        await tb.write(DATA, 0x71, hw=Hardware())
    for _ in range(6):
        assert await tb.read(DATA, hw=SAMPLE) == SAMPLE.rx_word
    for _ in range(6):
        await tb.write(DATA, 0, 1, hw=SAMPLE)
        await tb.read(DATA, 3)
    await tb.config_readback()
    await tb.finish()


@cocotb.test()
async def invalid_addresses_and_ro_writes(dut):
    """Check all unmapped local addresses and forbidden writes."""

    tb = await Bench.start(dut)

    await tb.write(CTRL, 0x102)
    await tb.write(BAUD, 0x9876_0001)

    # All unmapped word-aligned addresses
    # within the 256-byte UART address space.
    holes = set(range(0, 0x100, 4)) - set(REGISTERS)

    for addr in sorted(holes):

        await tb.idle(event=True)

        for write in (False, True):
            await tb.cycle(
                Request(addr, write, WORD, 15),
                hw=SAMPLE
            )

        # Failed transactions must preserve configuration
        await tb.config_readback()

        # Failed transactions must preserve RX_OVERRUN
        assert (await tb.read(STATUS)) & 1

    # Check every byte-enable combination
    for be in STROBES:

        await tb.idle(event=True)

        for addr in sorted(holes):
            await tb.cycle(Request(addr, False, WORD, be))
            await tb.write(addr, WORD, be)

        # STATUS is read-only
        await tb.write(STATUS, WORD, be)
        await tb.write(STATUS, 0, be)

        assert (await tb.read(STATUS)) & 1

        await tb.config_readback()

    await tb.finish()


@cocotb.test()
async def invalid_bus_cycles(dut):
    """With valid low no addresses, strobes or writes may cause side effects."""
    tb = await Bench.start(dut)
    await tb.write(CTRL, 0x101)
    await tb.write(BAUD, 1)
    await tb.idle(event=True, hw=SAMPLE)
    for addr, write, be in product((*REGISTERS, 0xFFFF_FFFC), (False, True), STROBES):
        await tb.idle(Request(addr, write, WORD, be))
    await tb.config_readback()
    assert await tb.read(STATUS) == 0x05
    assert await tb.read(STATUS) == 0x04
    await tb.finish()


@cocotb.test()
async def reproducible_mixed_regression(dut):
    """Long mixed traffic with periodic state audits, errors, resets and collisions."""
    tb = await Bench.start(dut)
    seed = int(os.getenv("UART_SEED", "0x55415254"), 0)
    steps = int(os.getenv("UART_STEPS", "5000"), 0)
    if steps < 1:
        raise ValueError("UART_STEPS must be positive")
    rng = random.Random(seed)
    dut._log.info("UART_SEED=%#x UART_STEPS=%d", seed, steps)
    depth = min(tb.max_level, 31)
    addresses = (CTRL, BAUD, BAUD, DATA, DATA, DATA, STATUS, OCCUPANCY, 0x14, 0xFFFF_FFFC)
    for i in range(steps):
        if i and i % 997 == 0:
            await tb.reset()
        tx, rx = [rng.choice((0, depth, rng.randrange(depth + 1))) for _ in range(2)]
        hw = snapshot(tx, rx, depth, rng.getrandbits(10))
        addr = rng.choice(addresses)
        write = bool(rng.getrandbits(1))
        data = rng.getrandbits(32)
        be = rng.choice((15, 15, 1, 3, 12, rng.randrange(16)))
        if addr == BAUD and write and tb.state.divisor and rng.randrange(2):
            data, be = tb.state.baud & 1, rng.choice((12, 15))
        req = Request(addr, write, data, be)
        try:
            if rng.randrange(10) == 0:
                await tb.idle(req, hw=hw, event=bool(rng.getrandbits(1)))
            else:
                await tb.cycle(req, hw=hw, collide=(rng.randrange(11) == 0))
            if i % 53 == 0:
                await tb.config_readback()
                await tb.read(OCCUPANCY)
                await tb.read(STATUS)
                await tb.read(STATUS)
        except AssertionError as exc:
            raise AssertionError(f"UART_SEED={seed:#x} step={i}\n{exc}") from exc
    await tb.config_readback()
    await tb.read(STATUS)
    await tb.finish()


@cocotb.test(skip=not EXHAUSTIVE)
async def exhaustive_divisors(dut):
    """Optional sweep of every divisor for both oversampling codes."""
    tb = await Bench.start(dut)
    for os_bit, divisor in product((0, 1), range(1 << 16)):
        word = (divisor << 16) | os_bit
        await tb.write(BAUD, word)
        assert await tb.read(BAUD) == word
        if divisor:
            await tb.write(BAUD, word ^ 1)  # locked OS change
            await disable_clock(tb)
            assert await tb.read(BAUD) == os_bit
    await tb.finish()


@cocotb.test(skip=not EXHAUSTIVE)
async def exhaustive_level_pairs(dut):
    """Optional Cartesian product up to 256 x 256 external FIFO levels."""
    tb = await Bench.start(dut)
    for tx, rx in product(range(tb.max_level + 1), repeat=2):
        await tb.read(OCCUPANCY, hw=snapshot(tx, rx, tb.max_level))
        await tb.read(STATUS)
    await tb.finish()


@cocotb.test(skip=os.getenv("UART_REJECT_MISALIGNED", "0") != "1")
async def misaligned_offsets_are_errors(dut):
    """Opt in when the bus routes unaligned addresses directly and must reject them."""
    tb = await Bench.start(dut)
    await tb.write(CTRL, 0x302)
    for addr, delta, write in product(REGISTERS, (1, 2, 3), (False, True)):
        await tb.cycle(Request(addr + delta, write, WORD), hw=SAMPLE)
        await tb.config_readback()
    for addr in (0xFFFF_FFFD, 0xFFFF_FFFE, 0xFFFF_FFFF):
        await tb.read(addr)
        await tb.write(addr, WORD)
    await tb.finish()
