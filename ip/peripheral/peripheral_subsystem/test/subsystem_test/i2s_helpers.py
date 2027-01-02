"""I2S pin helpers shared by the standalone APB and subsystem tests."""
from cocotb.triggers import FallingEdge, RisingEdge, ReadOnly


def sign_extend(data, width):
    mask = (1 << width) - 1
    data &= mask
    if data & (1 << (width - 1)):
        data |= ~mask
    return data & 0xFFFFFFFF


async def i2s_driver(dut, frames, data_width, slot_width):
    """Drive MSB first, one BCLK after the falling WS boundary."""
    assert 0 < data_width <= slot_width
    mask = (1 << data_width) - 1
    padding = slot_width - data_width

    await FallingEdge(dut.ws_o)
    await RisingEdge(dut.bclk_o)
    for left, right in frames:
        for sample in (left, right):
            sample &= mask
            for i in range(data_width - 1, -1, -1):
                await FallingEdge(dut.bclk_o)
                dut.sd_i.value = (sample >> i) & 1
            for _ in range(padding):
                await FallingEdge(dut.bclk_o)
                dut.sd_i.value = 0
    await RisingEdge(dut.bclk_o)


async def i2s_observe(dut, nbr_of_frames, data_width, slot_width):
    """Capture complete stereo frames from SD_OUT and check zero padding."""
    assert 0 < data_width <= slot_width
    frames = []
    padding = slot_width - data_width

    await FallingEdge(dut.ws_o)
    await RisingEdge(dut.bclk_o)
    await FallingEdge(dut.bclk_o)
    for frame_idx in range(nbr_of_frames):
        frame = []
        for channel in range(2):
            sample = 0
            for _ in range(data_width):
                await RisingEdge(dut.bclk_o)
                await ReadOnly()
                sample = (sample << 1) | int(dut.sd_o.value)
            for bit in range(padding):
                await RisingEdge(dut.bclk_o)
                await ReadOnly()
                assert int(dut.sd_o.value) == 0, (
                    f"Frame {frame_idx} channel {channel}, nonzero padding bit {bit}"
                )
            frame.append(sample)
        frames.append(tuple(frame))
    return frames
