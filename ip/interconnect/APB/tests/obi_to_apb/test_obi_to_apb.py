"""Black-box OBI to APB tests for the 32-bit LanternCore bridge."""
from collections import deque
from dataclasses import dataclass
import os
import random

import cocotb
from cocotb.clock import Clock
from cocotb.triggers import FallingEdge, RisingEdge, ReadOnly


MAX_OUTSTANDING = int(os.getenv("MAX_OUTSTANDING", "1"))
MAX_STALL = int(os.getenv("MAX_STALL", "64"))
REQUIRE_CONSECUTIVE = int(os.getenv("REQUIRE_CONSECUTIVE_GNT", "0"))
BASE = 0x40000100
# Contiguous nonzero 32-bit OBI byte enables, all with word-aligned addresses.
BYTE_ENABLES = (1, 2, 4, 8, 3, 6, 12, 7, 14, 15)


@dataclass(frozen=True)
class Transfer:
    addr: int
    we: int = 0
    wdata: int = 0
    be: int = 0xF
    rdata: int = 0
    err: int = 0
    wait: int = 0      # Additional APB ACCESS cycles with PREADY low


def drive_request(dut, req, cycle):
    dut.obi_req_i.value = int(req is not None)
    # Poison the payload when REQ drops to catch reliance on live OBI pins.
    dut.obi_addr_i.value = req.addr if req else (0xDEAD0000 ^ (cycle << 2)) & 0xFFFFFFFF
    dut.obi_we_i.value = req.we if req else cycle & 1
    dut.obi_be_i.value = req.be if req else 0
    dut.obi_wdata_i.value = req.wdata if req else (0xBAD00000 ^ cycle) & 0xFFFFFFFF


def check_idle(dut):
    for name in ("psel", "penable", "obi_rvalid_o"):
        assert int(getattr(dut, name).value) == 0, f"{name} asserted while idle"


async def reset(dut):
    await FallingEdge(dut.clk_i)
    dut.rst_ni.value = 0
    drive_request(dut, None, 0)
    dut.pready.value = 1
    dut.prdata.value = 0
    dut.pslverr.value = 0
    for _ in range(3):
        await RisingEdge(dut.clk_i)
        await ReadOnly()
        check_idle(dut)
    await FallingEdge(dut.clk_i)
    dut.rst_ni.value = 1
    for _ in range(3):
        await RisingEdge(dut.clk_i)
        await ReadOnly()
        check_idle(dut)


async def init(dut):
    dut.rst_ni.value = 0
    drive_request(dut, None, 0)
    dut.pready.value = 0
    dut.prdata.value = 0
    dut.pslverr.value = 0
    cocotb.start_soon(Clock(dut.clk_i, 10, unit="ns").start(start_high=False))
    await reset(dut)


def apb_payload(dut):
    we = int(dut.pwrite.value)
    return (int(dut.paddr.value), we, int(dut.pstrb.value),
            int(dut.pwdata.value) if we else None, int(dut.pprot.value))


async def run(dut, transfers, *, idle_ready=1, abort_at=None):
    """Offer the next request immediately after each grant. Sample before posedge."""
    assert MAX_OUTSTANDING >= 1
    transfers = list(transfers)
    pending = deque()     # Granted requests awaiting APB SETUP
    completed = deque()   # APB completions awaiting OBI response acceptance
    active = None
    setup = None
    wait_left = silent = 0
    sent = retired = 0
    grants = []
    quiet = cycle = 0

    while quiet < 4:
        await FallingEdge(dut.clk_i)
        cycle += 1
        req = transfers[sent] if sent < len(transfers) else None
        drive_request(dut, req, cycle)

        head = transfers[retired] if retired < len(transfers) else None

        # PREADY can be high throughout SETUP. PRDATA changes outside completion.
        pready = int(wait_left == 0) if active is not None else idle_ready
        finishing = active is not None and pready
        dut.pready.value = pready
        dut.pslverr.value = active.err if finishing else 0
        dut.prdata.value = active.rdata if finishing else (0xA50F0000 ^ cycle) & 0xFFFFFFFF

        await ReadOnly()
        psel = int(dut.psel.value)
        penable = int(dut.penable.value)
        grant = req is not None and int(dut.obi_gnt_o.value)
        rvalid = int(dut.obi_rvalid_o.value)
        where = f"cycle={cycle} granted={sent} retired={retired}"
        progress = False
        event = None

        # Accept a request on each REQ && GNT, even if REQ never falls.
        if grant:
            grants.append(cycle)
            pending.append(req)
            sent += 1
            progress = True

        if active is None:
            assert not penable, f"{where} ACCESS without a preceding SETUP"
            if psel:
                assert pending, f"{where} spurious or duplicate APB SETUP"
                active = pending.popleft()
                setup = apb_payload(dut)
                expected = (active.addr, active.we, active.be if active.we else 0,
                            active.wdata if active.we else None)
                assert setup[:4] == expected, (
                    f"{where} APB (addr, write, strobe, data) "
                    f"expected {expected}, got {setup[:4]}")
                wait_left = active.wait
                progress = True
                event = "setup"
        else:
            assert psel and penable, f"{where} expected ACCESS for {active}"
            assert apb_payload(dut) == setup, f"{where} payload changed during ACCESS"
            if pready:
                completed.append(active)
                active = None
                progress = True
            else:
                wait_left -= 1
                event = "wait"

        # A combinational reply may coincide with the final ACCESS cycle.
        if rvalid:
            assert completed, f"{where} premature or duplicate OBI response"
            response = completed[0]
            assert response is head, f"{where} response order mismatch"
            err = int(dut.obi_err_o.value)
            assert err == response.err, f"{where} ERR={err}, expected {response.err}"
            if not response.we and not response.err:
                data = int(dut.obi_rdata_o.value)
                assert data == response.rdata, (
                    f"{where} addr={response.addr:#010x} RDATA={data:#010x}, "
                    f"expected {response.rdata:#010x}")
            # The LSU accepts every response on the first RVALID edge.
            completed.popleft()
            retired += 1
            progress = True

        # Retiring an old request and granting the next on one edge is legal.
        assert sent - retired <= MAX_OUTSTANDING, (
            f"{where} outstanding after edge={sent-retired}, limit={MAX_OUTSTANDING}")
        silent = 0 if progress else silent + 1
        assert silent <= MAX_STALL, (
            f"{where} stalled {silent} cycles, head={head}, PSEL={psel}, "
            f"PENABLE={penable}, PREADY={pready}, RVALID={rvalid}")
        await RisingEdge(dut.clk_i)
        if abort_at is not None and event == abort_at:
            return grants
        if retired == len(transfers) and not progress:
            quiet += 1

    assert abort_at is None, f"Reset test never reached {abort_at}"
    assert not pending and not completed and active is None
    return grants


@cocotb.test()
async def test_reset_and_idle(dut):
    await init(dut)
    for cycle in range(12):
        await FallingEdge(dut.clk_i)
        drive_request(dut, None, cycle)
        dut.pready.value = cycle & 1
        await ReadOnly()
        check_idle(dut)
        await RisingEdge(dut.clk_i)


@cocotb.test()
async def test_single_read_write(dut):
    await init(dut)
    await run(dut, [Transfer(BASE, rdata=0x89ABCDEF)])
    await run(dut, [Transfer(BASE + 4, we=1, wdata=0x12345678)])
    await run(dut, [Transfer(0xFFFFFFFC, rdata=0xFFFFFFFF)], idle_ready=0)


@cocotb.test()
async def test_back_to_back(dut):
    await init(dut)
    # No idle bubbles in REQ. Each payload stays until its own grant.
    sequence = [
        Transfer(BASE, 1, 0x11223344),
        Transfer(BASE + 4, 1, 0x55667788, be=0xC),
        Transfer(BASE + 8, rdata=0x80000001),
        Transfer(BASE + 12, rdata=0xFFEEDDCC),
        Transfer(BASE + 16, 1, 0x55AA55AA),
        Transfer(BASE + 16, 1, 0x55AA55AA),
        Transfer(BASE + 20, rdata=0xCAFEBABE),
    ]
    grants = await run(dut, sequence)
    dut._log.info("Continuous REQ, grant cycles %s", grants)
    if REQUIRE_CONSECUTIVE:
        assert grants[1] == grants[0] + 1, f"First two grants must be consecutive: {grants}"


@cocotb.test()
async def test_byte_enables(dut):
    await init(dut)
    for we in (0, 1):
        await run(dut, [Transfer(BASE + 4*i, we, 0xA1B2C3D4, be,
                                 rdata=0x11223300 + i)
                        for i, be in enumerate(BYTE_ENABLES)])


@cocotb.test()
async def test_apb_wait_states(dut):
    await init(dut)
    for idle_ready in (0, 1):
        for we in (0, 1):
            for delay in (1, 2, 7, 20):
                await run(dut, [Transfer(BASE, we, 0xFEEDCAFE, wait=delay,
                                         rdata=0xDEADBEEF)], idle_ready=idle_ready)


@cocotb.test()
async def test_error_and_recovery(dut):
    await init(dut)
    await run(dut, [
        Transfer(BASE + 4, err=1),
        Transfer(BASE, rdata=0xFACEFEED),
        Transfer(BASE + 8, 1, 0x76543210, wait=4, err=1),
        Transfer(BASE, 1, 0xAABBCCDD),
        Transfer(BASE, rdata=0xAABBCCDD),
    ])


@cocotb.test()
async def test_continuous_requests_with_waits(dut):
    """Keep REQ high across APB stalls and an error, then check recovery."""
    await init(dut)
    await run(dut, [
        Transfer(BASE + 8, rdata=0xCAFE1234, wait=5),
        Transfer(BASE + 4, 1, 0x1234, wait=2),
        Transfer(BASE + 12, err=1, wait=4),
        Transfer(BASE + 16, 1, 0xABCD, err=1, wait=3),
        Transfer(BASE, rdata=0x10203040),
    ])


@cocotb.test()
async def test_reset_during_transfer(dut):
    await init(dut)
    for phase in ("setup", "wait"):
        await run(dut, [Transfer(BASE, wait=4, rdata=0xDEADC0DE)],
                  abort_at=phase)
        await reset(dut)
        await run(dut, [Transfer(BASE + 4, rdata=0x12345678)])


@cocotb.test()
async def test_random_traffic(dut):
    await init(dut)
    seed = int(os.getenv("BRIDGE_SEED", "0x0B1A9B"), 0)
    count = int(os.getenv("RANDOM_COUNT", "300"))
    assert count > 0
    dut._log.info("BRIDGE_SEED=%#x RANDOM_COUNT=%d", seed, count)
    rng = random.Random(seed)
    await run(dut, [
        Transfer(addr=rng.getrandbits(30) << 2, we=rng.randrange(2),
                 wdata=rng.getrandbits(32), be=rng.choice(BYTE_ENABLES),
                 rdata=rng.getrandbits(32), err=int(rng.randrange(5) == 0),
                 wait=rng.choice([0, 0, 1, 2, 5, 10]))
        for _ in range(count)
    ])
