"""
Simple CPU-driven I2S audio passthrough test for the peripheral subsystem.

The subsystem is connected directly to the LSU

A prebuilt HEX file is prepared in advance in the firmware folder for convenience.

The HEX file can still be regenerated through `make firmware` from assembly 
`passthrough.S`

If regenerated, the file is in built, and one should change the HEX file location
in tb
"""

import cocotb

import cocotb
from cocotb.clock import Clock
from cocotb.triggers import ClockCycles, FallingEdge, RisingEdge, ReadOnly

from i2s_helpers import i2s_driver, i2s_observe, sign_extend

async def reset(dut):
    dut.rst_ni.value = 0
    dut.sd_i.value = 0

    cocotb.start_soon(Clock(dut.clk_i, 10, unit="ns").start(start_high=False))

    for _ in range (30):
        await RisingEdge(dut.clk_i)

    await FallingEdge(dut.clk_i)

    dut.rst_ni.value = 1

async def fail_detect(dut):
    while True:
        await FallingEdge(dut.clk_i)
        await ReadOnly()

        if dut.firmware_fail_o.value == 1 or dut.err_o.value == 1:
            raise AssertionError(
                f"Failed due to firmware fail or error in hardware\n"
                f"Firmware error: {dut.firmware_fail_o.value}\n"
                f"Hardware error: {dut.err_o.value}\n"
            )

def align_frames(read_frames, nbr_of_frames):
    for offset, frame in enumerate(read_frames):
        if frame != (0, 0):
            break
    else:
        raise AssertionError("No nonzero frame detected")

    aligned_frames = read_frames[offset:offset + nbr_of_frames]

    assert len(aligned_frames) == nbr_of_frames, (
        f"Insufficient frames after alignment | "
        f"Expected={nbr_of_frames}, Actual={len(aligned_frames)}"
    )

    return aligned_frames, offset

@cocotb.test(timeout_time=10, timeout_unit="ms")
async def passthrough_loop(dut):
    nbr_of_frames = 100
    max_latency = 20
    write_frames = []
    for i in range (1, nbr_of_frames + 1, 1):
        left = i
        right = i * 30
        write_frames.append((left, right))

    await reset(dut)
    cocotb.start_soon(fail_detect(dut))

    driver = cocotb.start_soon(i2s_driver(dut, write_frames, data_width=16, slot_width=32))
    monitor = cocotb.start_soon(i2s_observe(dut, nbr_of_frames + max_latency, data_width=16, slot_width=32))

    await driver
    read_frames = await monitor

    aligned_frames, latency = align_frames(read_frames, nbr_of_frames)

    for i, (actual, expected) in enumerate(
        zip(aligned_frames, write_frames)
    ):
        assert actual == expected, (
            f"Frame {i} mismatch\n"
            f"Expected: {expected}\n"
            f"Actual:   {actual}"
        )

    dut._log.info(
        f"Passthrough passed: {nbr_of_frames} frames"
    )







