import random
import cocotb
from cocotb.clock import Clock
from cocotb.triggers import Timer, RisingEdge, FallingEdge, ReadOnly

ROM_SIZE = 256
random.seed(42)

rom = [random.getrandbits(32) for _ in range(ROM_SIZE)]
def generate_rom():
    with open("test_rom.hex", "w") as f:
        for instr in rom:
            f.write(f"{instr:08x}\n")


async def reset(dut):
    dut.rst_ni.value = 0
    dut.re_i.value = 0
    dut.ready_i.value = 1
    dut.rom_en.value = 1

    await RisingEdge(dut.clk_i)
    await ReadOnly()
    assert dut.done_o.value == 0
    assert dut.instr_o.value == 0
    assert dut.err_o.value == 0
    assert dut.req.value == 0, "When reset, req signal should be LOW"
    assert dut.gnt.value == 0, "When reset, gnt signal should be LOW"
    assert dut.rvalid.value == 0, "When reset, rvalid signal should be LOW"

    await FallingEdge(dut.clk_i)
    dut.rst_ni.value = 1


async def re_en_pulse(dut):
    dut.re_i.value = 1
    await ReadOnly()

    while not (dut.req.value == 1 and dut.gnt.value == 1):
        assert dut.req.value == 1, "req signal should remain HIGH until grant"
        await FallingEdge(dut.clk_i)
        await ReadOnly()

    await RisingEdge(dut.clk_i)

    dut.re_i.value = 0


async def control_monitor(dut, pc):
    l_mem = int(dut.L_MEM.value)
    # IDLE
    await RisingEdge(dut.re_i)
    await ReadOnly()

    while True:
        assert dut.req.value == 1, "The req signal should go HIGH"
        assert dut.req_payload.value == pc, "The address should be stable in ADDRESS PHASE"

        if dut.gnt.value == 1:
            break

        await FallingEdge(dut.clk_i)
        await ReadOnly()

    await RisingEdge(dut.clk_i)
    await ReadOnly()

    # PROCESS
    delay = 0

    while dut.rvalid.value == 0:
        assert delay < l_mem, "ROM response is taking too long"

        await RisingEdge(dut.clk_i)
        await ReadOnly()

        delay += 1

    assert delay == l_mem, (
        f"Memory latency mismatch: "
        f"Expected {l_mem}, received {delay}"
    )

    while not (dut.rvalid.value == 1 and dut.rready.value == 1):
        await RisingEdge(dut.clk_i)
        await ReadOnly()
        assert dut.req.value == 0, "The req signal should be LOW at transaction phase"
        assert dut.gnt.value == 0, "The gnt signal should be LOW at transaction phase"

    assert dut.rvalid.value == 1, "ROM response should be ready"

    await RisingEdge(dut.clk_i)
    await ReadOnly()

    # IDLE
    assert dut.rvalid.value == 0


async def if_model(dut, rom, pc):
    index = pc // 4

    expect = 0 if index >= ROM_SIZE else rom[index]
    expect_err = int(index >= ROM_SIZE)

    # Wait for instruction availability
    await FallingEdge(dut.clk_i)
    await ReadOnly()

    while dut.done_o.value == 0:
        await FallingEdge(dut.clk_i)
        await ReadOnly()

    # Check instruction until the core accepts it
    while True:
        assert dut.done_o.value == 1, (
            "done_o should remain HIGH until acknowledgment"
        )

        actual = int(dut.instr_o.value)

        assert actual == expect, (
            f"Instruction mismatch:\n"
            f"Expect: {expect:08X}. Receive: {actual:08X}"
        )

        assert dut.err_o.value == expect_err, (
            "Incorrect error signal"
        )

        if dut.ready_i.value == 1:
            break

        await FallingEdge(dut.clk_i)
        await ReadOnly()

    # IF output handshake
    await RisingEdge(dut.clk_i)
    await ReadOnly()


@cocotb.test()
async def random_test(dut):
    "Assume the core is always ready"
    cocotb.start_soon(Clock(dut.clk_i, 10, unit="ns").start())
    await reset(dut)

    dut.rom_en.value = 1
    dut.ready_i.value = 1
    
    for _ in range (300):
        await FallingEdge(dut.clk_i)
        pc = random.randrange(ROM_SIZE + 50) * 4
        dut.pc_i.value = pc 

        monitor = cocotb.start_soon(control_monitor(dut,pc))
        if_monitor = cocotb.start_soon(if_model(dut, rom ,pc))
        re_task = cocotb.start_soon(re_en_pulse(dut))

        await re_task
        await if_monitor
        await monitor


@cocotb.test()
async def reset_mid_stream(dut):

    cocotb.start_soon(Clock(dut.clk_i, 10, unit="ns").start())
    dut.rom_en.value = 1

    # IDLE reset
    await reset(dut)

    # PROCESS reset
    await re_en_pulse(dut)
    await reset(dut)


@cocotb.test()
async def req_back_pressure(dut):
    """GNT is held LOW for several cycles"""
    pc = 10 * 4

    cocotb.start_soon(Clock(dut.clk_i, 10, unit="ns").start())

    await reset(dut)
    await FallingEdge(dut.clk_i)

    dut.rom_en.value = 0
    dut.pc_i.value = pc
    dut.ready_i.value = 1

    monitor = cocotb.start_soon(control_monitor(dut, pc))
    if_monitor = cocotb.start_soon(if_model(dut, rom, pc))

    # Assert re_i and hold until address handshake
    dut.re_i.value = 1

    for _ in range(30):
        await RisingEdge(dut.clk_i)
        await ReadOnly()

        assert dut.gnt.value == 0, "gnt should be LOW"

    # Release request backpressure
    await FallingEdge(dut.clk_i)
    dut.rom_en.value = 1

    await ReadOnly()
    assert dut.req.value == 1
    assert dut.gnt.value == 1

    # Address handshake
    await RisingEdge(dut.clk_i)
    await ReadOnly()

    # Deassert re_i after address handshake
    await FallingEdge(dut.clk_i)
    dut.re_i.value = 0

    await monitor
    await if_monitor

    assert dut.done_o.value == 0
    assert dut.err_o.value == 0
    

@cocotb.test()
async def if_output_back_pressure(dut):
    "Delay the ready of core"
    pc = 10 * 4

    cocotb.start_soon(Clock(dut.clk_i, 10, unit="ns").start())

    await reset(dut)
    await FallingEdge(dut.clk_i)

    dut.rom_en.value = 1
    dut.pc_i.value = pc
    dut.ready_i.value = 0

    monitor = cocotb.start_soon(control_monitor(dut,pc))
    if_monitor = cocotb.start_soon(if_model(dut, rom, pc))
    re_task = cocotb.start_soon(re_en_pulse(dut))

    await re_task
    await monitor

    for _ in range(30):
        await RisingEdge(dut.clk_i)
        await ReadOnly()
        assert dut.ready_i.value == 0, "ready_i should be LOW"

    await FallingEdge(dut.clk_i)
    dut.ready_i.value = 1
    await if_monitor

    assert dut.done_o.value == 0
    assert dut.err_o.value == 0
    assert dut.rready.value == 1


@cocotb.test()
async def back_to_back(dut):
    """Verify consecutive fetches without additional idle cycles"""

    cocotb.start_soon(Clock(dut.clk_i, 10, unit="ns").start())

    await reset(dut)
    await RisingEdge(dut.clk_i)

    NUM_FETCHES = 20
    pcs = [i * 4 for i in random.sample(range(ROM_SIZE), NUM_FETCHES)]

    dut.rom_en.value = 1
    dut.ready_i.value = 1
    dut.re_i.value = 1
    dut.pc_i.value = pcs[0]

    await ReadOnly()

    for i in range(NUM_FETCHES):

        # ADDRESS PHASE
        assert dut.req.value == 1, "Next request should be issued immediately"
        assert dut.gnt.value == 1, "ROM should grant the request immediately"
        assert dut.req_payload.value == pcs[i], "Incorrect request address"

        await RisingEdge(dut.clk_i)
        await ReadOnly()

        # PROCESS
        while dut.rvalid.value == 0:
            await RisingEdge(dut.clk_i)
            await ReadOnly()

        await RisingEdge(dut.clk_i)

        if i < NUM_FETCHES - 1:
            dut.pc_i.value = pcs[i + 1]
        else:
            dut.re_i.value = 0

        await ReadOnly()

        assert dut.done_o.value == 1
        assert dut.err_o.value == 0
        assert dut.ready_i.value == 1

        assert int(dut.instr_o.value) == rom[pcs[i] // 4], (
            f"Instruction mismatch at fetch {i}"
        )

        # Instruction delivery handshake
        await RisingEdge(dut.clk_i)
        await ReadOnly()

        # Next iteration immediately checks the new address phase

    # All instructions delivered
    assert dut.req.value == 0
    assert dut.gnt.value == 0
    assert dut.rvalid.value == 0
    assert dut.done_o.value == 0
    assert dut.err_o.value == 0

@cocotb.test()
async def buffer_full_test(dut):
    """Verify OBI response backpressure when the IF buffer is full"""

    cocotb.start_soon(Clock(dut.clk_i, 10, unit="ns").start())

    await reset(dut)
    await FallingEdge(dut.clk_i)

    pc1 = 10 * 4
    pc2 = 20 * 4

    dut.rom_en.value = 1
    dut.ready_i.value = 0

    # First fetch: fill the instruction buffer
    dut.pc_i.value = pc1

    monitor1 = cocotb.start_soon(control_monitor(dut, pc1))
    re_task1 = cocotb.start_soon(re_en_pulse(dut))

    await re_task1
    await monitor1

    assert dut.rvalid.value == 0
    assert dut.rready.value == 0
    assert dut.done_o.value == 1
    assert int(dut.instr_o.value) == rom[pc1 // 4]

    # Second fetch while the buffer is full
    await FallingEdge(dut.clk_i)
    dut.pc_i.value = pc2

    monitor2 = cocotb.start_soon(control_monitor(dut, pc2))
    re_task2 = cocotb.start_soon(re_en_pulse(dut))

    await re_task2
    await ReadOnly()

    # Wait for the second OBI response
    while dut.rvalid.value == 0:
        await RisingEdge(dut.clk_i)
        await ReadOnly()

    # Hold the second response in ROM for 10 cycles
    for _ in range(10):
        assert dut.rvalid.value == 1
        assert dut.rready.value == 0
        assert dut.done_o.value == 1

        assert int(dut.instr_o.value) == rom[pc1 // 4], (
            "Buffered instruction must not be overwritten"
        )

        await RisingEdge(dut.clk_i)
        await ReadOnly()

    # Core accepts the first instruction
    await FallingEdge(dut.clk_i)
    dut.ready_i.value = 1
    await ReadOnly()

    assert dut.done_o.value == 1
    assert int(dut.instr_o.value) == rom[pc1 // 4]

    await RisingEdge(dut.clk_i)
    await ReadOnly()

    # Buffer is now empty, second response can be forwarded
    assert dut.rready.value == 1
    assert dut.rvalid.value == 1
    assert dut.done_o.value == 1
    assert dut.err_o.value == 0

    assert int(dut.instr_o.value) == rom[pc2 // 4], (
        "Second instruction should be delivered after the first"
    )

    # Complete the second transaction
    await monitor2

    assert dut.rvalid.value == 0
    assert dut.rready.value == 1
    assert dut.done_o.value == 0
    assert dut.instr_o.value == 0
    assert dut.err_o.value == 0


if __name__ == "__main__":
    generate_rom()


@cocotb.test()
async def ready_o_handshake(dut):
    """ready_o pulses exactly on an accepted request, and at most one request is in flight"""

    cocotb.start_soon(Clock(dut.clk_i, 10, unit="ns").start())

    await reset(dut)

    dut.rom_en.value = 1
    dut.re_i.value = 1
    dut.pc_i.value = 0

    outstanding = 0
    accepted = 0
    for _ in range(300):
        await FallingEdge(dut.clk_i)
        dut.ready_i.value = random.random() < 0.6
        dut.pc_i.value = random.randrange(ROM_SIZE) * 4
        await ReadOnly()

        hs = int(dut.req.value) and int(dut.gnt.value)
        assert int(dut.ready_o.value) == hs, "ready_o must equal req && gnt"
        if int(dut.ready_o.value):
            assert int(dut.req_payload.value) == int(dut.pc_i.value), "Accepted address must be pc_i"

        rsp = int(dut.rvalid.value) and int(dut.rready.value)
        outstanding += hs - rsp
        accepted += hs
        assert 0 <= outstanding <= 1, f"{outstanding} requests in flight"

    assert accepted > 50, f"Only {accepted} requests accepted"
