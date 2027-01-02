import os
import random
from dataclasses import dataclass

import cocotb
from cocotb.clock import Clock
from cocotb.triggers import ClockCycles, FallingEdge, RisingEdge, ReadOnly

from i2s_helpers import i2s_driver, i2s_observe, sign_extend

# Byte addresses. I2S occupies one 256-byte slot in the 4 KiB peripheral page.
BASE = int(os.getenv("I2S_BASE", "0x100"), 0)
assert 0 <= BASE <= 0xFFFFFF00 and BASE % 256 == 0
PAGE = BASE & ~0xFFF
I2S_SLOT = (BASE >> 8) & 0xF
# Bit n marks a populated slot. By default I2S is the only peripheral.
MAPPED = int(os.getenv("MAPPED_SLOTS", hex(1 << I2S_SLOT)), 0)
assert MAPPED & (1 << I2S_SLOT)
UNMAPPED = [PAGE + (n << 8) for n in range(16) if not MAPPED & (1 << n)]

CTRL, CONFIG = BASE, BASE + 0x04
RX_DATA_L, RX_DATA_R = BASE + 0x08, BASE + 0x0C
TX_DATA_L, TX_DATA_R = BASE + 0x10, BASE + 0x14
LEVEL, STATUS = BASE + 0x18, BASE + 0x1C
TX_FULL, RX_EMPTY = 1 << 2, 1 << 5
DATA_WIDTH, SLOT_WIDTH = 16, 32
DIVISOR = 8


@dataclass(frozen=True)
class Request:
    addr: int
    # None denotes a read. Zero is a valid write.
    data: int = None
    be: int = 0xF
    error: int = 0
    expected: int = None


def obi_drive(dut, req=None):
    dut.obi_req_i.value = int(req is not None)
    dut.obi_addr_i.value = req.addr if req else 0
    dut.obi_we_i.value = int(req is not None and req.data is not None)
    dut.obi_be_i.value = req.be if req else 0
    dut.obi_wdata_i.value = req.data if req and req.data is not None else 0


async def obi_sequence(dut, requests, timeout=64):
    """Continuous REQ, one outstanding, always ready. Check each response in order."""
    sent = retired = stalled = 0
    results = []
    while retired < len(requests):
        await FallingEdge(dut.clk_i)
        outgoing = requests[sent] if sent < len(requests) else None
        obi_drive(dut, outgoing)
        # Sample outputs before the rising edge that consumes this handshake.
        await ReadOnly()
        grant = outgoing is not None and int(dut.obi_gnt_o.value)
        response = int(dut.obi_rvalid_o.value)
        # An old response and the next grant may share a rising edge.
        if response:
            assert retired < sent, f"Unexpected OBI response before grant #{sent}"
            req = requests[retired]
            op = "read" if req.data is None else "write"
            label = f"OBI #{retired} {op} addr={req.addr:#010x} BE={req.be:#x}"
            err = int(dut.obi_err_o.value)
            assert err == req.error, f"{label} err={err}, expected {req.error}"
            value = None
            if req.data is None and not err:
                value = int(dut.obi_rdata_o.value)
                if req.expected is not None:
                    assert value == req.expected, (
                        f"{label} got {value:#010x}, expected {req.expected:#010x}")
            results.append(value)
            retired += 1
        if grant:
            sent += 1
            assert sent - retired <= 1, "More than one outstanding OBI request"
        stalled = 0 if grant or response else stalled + 1
        if stalled >= timeout:
            phase = "response" if sent > retired else "grant"
            raise TimeoutError(f"Missing OBI {phase} for {requests[retired]} after {timeout} cycles")
        await RisingEdge(dut.clk_i)
    return results


async def obi_read(dut, addr):
    return (await obi_sequence(dut, [Request(addr)]))[0]


async def obi_write(dut, addr, data, be=0xF):
    await obi_sequence(dut, [Request(addr, data, be)])


async def init(dut, loop_en=False):
    dut.rst_ni.value = 0
    dut.loop_en.value = int(loop_en)
    dut.sd_i.value = 0
    obi_drive(dut)
    cocotb.start_soon(Clock(dut.clk_i, 10, unit="ns").start(start_high=False))
    await ClockCycles(dut.clk_i, 5)
    await FallingEdge(dut.clk_i)
    dut.rst_ni.value = 1
    await RisingEdge(dut.clk_i)
    await ReadOnly()
    assert not int(dut.obi_rvalid_o.value), "Unexpected OBI response after reset"


async def configure_audio(dut):
    # Use distinct byte lanes so the end-to-end path exercises BE to PSTRB.
    await obi_sequence(dut, [
        Request(CONFIG, DIVISOR << 8, 0x6),
        Request(CONFIG, 0b10 << 2, 0x1),
        Request(CONFIG, expected=(DIVISOR << 8) | 0x08),
    ])


async def push_frame(dut, frame):
    left, right = frame
    await obi_sequence(dut, [Request(TX_DATA_L, left), Request(TX_DATA_R, right)])


async def pop_frame(dut):
    return tuple(await obi_sequence(dut, [Request(RX_DATA_L), Request(RX_DATA_R)]))


def check_rx(index, got, original):
    expected = tuple(sign_extend(x, DATA_WIDTH) for x in original)
    assert got == expected, f"RX frame {index} got {got}, expected {expected}"


@cocotb.test(timeout_time=100, timeout_unit="us")
async def test_slot_routing(dut):
    """A matching register offset in another slot must never alias I2S."""
    await init(dut)
    sentinel = 0x00123408
    ops = [Request(CONFIG, sentinel), Request(CONFIG, expected=sentinel)]
    for slot in UNMAPPED:
        # Valid CONFIG encoding would change the sentinel if misrouted.
        ops.extend([Request(slot + 4, error=1),
                    Request(slot + 4, 0x00567805, error=1),
                    Request(CONFIG, expected=sentinel)])
    await obi_sequence(dut, ops)
    dut._log.info("Verified I2S at %#x and %d unmapped slots", BASE, len(UNMAPPED))


@cocotb.test(timeout_time=100, timeout_unit="us")
async def test_error_recovery(dut):
    """Preserve a pending frame across failing accesses under continuous REQ."""
    await init(dut)
    ops = [Request(TX_DATA_L, 0x7654)]
    if UNMAPPED:
        ops.append(Request(UNMAPPED[-1] + 0x14, 0xDEAD, error=1))
    ops.extend([
        Request(BASE + 0x20, error=1),           # Unimplemented I2S offset
        Request(STATUS, 0xFFFFFFFF, error=1),    # Read-only register
        Request(LEVEL, expected=0),              # No accidental FIFO push
        Request(TX_DATA_R, 0xABCD),
        Request(LEVEL, expected=1),              # Exactly one frame committed
        Request(CTRL, 0x08, 0x1),                # Flush via OBI
        Request(LEVEL, expected=0),
    ])
    await obi_sequence(dut, ops)


@cocotb.test(timeout_time=500, timeout_unit="us")
async def test_external_full_duplex(dut):
    """Use independent pin traffic to detect swapped channels or internal echoes."""
    await init(dut)
    await configure_audio(dut)
    tx = [(0x1234, 0x5678), (0xAAAA, 0x5555), (0x8001, 0x7FFE)]
    rx = [(0xA513, 0x2479), (0x0001, 0x8000), (0xFFFF, 0x1234)]
    for frame in tx:
        await push_frame(dut, frame)

    # Arm both before enabling clocks so neither misses the first falling WS.
    driver = cocotb.start_soon(i2s_driver(dut, rx, DATA_WIDTH, SLOT_WIDTH))
    monitor = cocotb.start_soon(i2s_observe(dut, len(tx), DATA_WIDTH, SLOT_WIDTH))
    await obi_write(dut, CTRL, 0x07, be=0x1)
    await driver
    observed = await monitor
    assert observed == tx, f"SD_OUT got {observed}, expected {tx}"

    for index, frame in enumerate(rx):
        for _ in range(256):
            if not ((await obi_read(dut, STATUS)) & RX_EMPTY):
                break
        else:
            raise TimeoutError(f"Missing RX frame {index} at OBI")
        check_rx(index, await pop_frame(dut), frame)
    await obi_write(dut, CTRL, 0, be=0x1)


@cocotb.test(timeout_time=5, timeout_unit="ms")
async def test_stream_loopback(dut):
    """Exercise repeated FIFO refill/drain across many more frames than FIFO depth."""
    await init(dut, loop_en=True)
    await configure_audio(dut)
    seed = int(os.getenv("AUDIO_SEED", "0x125"), 0)
    rng = random.Random(seed)
    frames = [(rng.getrandbits(DATA_WIDTH), rng.getrandbits(DATA_WIDTH))
              for _ in range(100)]
    dut._log.info("Loopback seed=%#x frames=%d", seed, len(frames))
    sent = received = 0
    while sent < 8:
        await push_frame(dut, frames[sent])
        sent += 1
    await obi_write(dut, CTRL, 0x07, be=0x1)

    idle_polls = 0
    while received < len(frames):
        status = await obi_read(dut, STATUS)
        progress = False
        if sent < len(frames) and not (status & TX_FULL):
            await push_frame(dut, frames[sent])
            sent += 1
            progress = True
        if not (status & RX_EMPTY):
            assert received < sent, f"Unexpected RX frame {received} before TX"
            check_rx(received, await pop_frame(dut), frames[received])
            received += 1
            progress = True
        if progress:
            idle_polls = 0
        else:
            idle_polls += 1
            if idle_polls > 128:
                raise TimeoutError(f"Loopback stalled, TX={sent} RX={received} STATUS={status:#x}")
            await ClockCycles(dut.clk_i, 64)

    await obi_write(dut, CTRL, 0, be=0x1)
    assert sent == received == len(frames)
