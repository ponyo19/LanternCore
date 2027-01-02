import cocotb
import random

from cocotb.clock import Clock
from cocotb.triggers import RisingEdge, FallingEdge, ReadOnly

CTRL      = 0x00
CONFIG    = 0x04
RX_DATA_L = 0x08
RX_DATA_R = 0x0C
TX_DATA_L = 0x10
TX_DATA_R = 0x14
LEVEL     = 0x18
STATUS    = 0x1C

def apb_driver(dut, paddr, psel, penable, pwrite, pwdata, pstrb):
    dut.paddr.value   = paddr
    dut.psel.value    = psel
    dut.penable.value = penable
    dut.pwrite.value  = pwrite
    dut.pwdata.value  = pwdata
    dut.pstrb.value   = pstrb

async def apb_transaction(dut, paddr, pwrite, psel=1, pstrb=0xF, pwdata=0, timeout=10):
    if not pwrite:
        pstrb = 0

    await FallingEdge(dut.clk_i)
    apb_driver(dut, paddr, 1, 0, pwrite, pwdata, pstrb)

    await FallingEdge(dut.clk_i)
    dut.penable.value = 1

    for _ in range (timeout):
        await ReadOnly()

        if dut.pready.value == 1:
            rdata = int(dut.prdata.value)
            error = int(dut.pslverr.value)

            await RisingEdge(dut.clk_i)
            apb_driver(dut, 0 ,0 ,0 ,0 ,0 ,0)
            break

        await FallingEdge(dut.clk_i)

    else:
        raise TimeoutError(
            f"APB timeout at address 0x{paddr:08X}"
        )

    return (rdata, error)


async def apb_read(dut, paddr):
    return await apb_transaction(dut, paddr, 0)

async def apb_write(dut, paddr, pwdata, pstrb=0xF):
    _, actual_error = await apb_transaction(dut, paddr, 1, pstrb=pstrb, pwdata=pwdata)

    return actual_error

def sign_extend(data, width):
    mask = (1 << width) - 1
    sign_bit = 1 << (width - 1)

    data &= mask

    if data & sign_bit:
        data |= ~mask

    return data & 0xFFFFFFFF

async def i2s_driver(dut, frames, data_width, slot_width):
    assert data_width <= slot_width
    mask = (1 << data_width) - 1
    padding = slot_width - data_width

    await FallingEdge(dut.ws_o)

    await RisingEdge(dut.bclk_o)

    for left, right in frames:
        for sample in (left, right):
            sample = sample & mask
            for i in range(data_width-1, -1 , -1):
                await FallingEdge(dut.bclk_o)
                dut.sd_i.value = (sample >> i) & 1

            for i in range(padding-1, -1, -1):
                await FallingEdge(dut.bclk_o)
                dut.sd_i.value = 0
    await RisingEdge(dut.bclk_o)

async def i2s_observe(dut, nbr_of_frames, data_width, slot_width):
    assert data_width <= slot_width
    frames = []
    padding = slot_width - data_width

    await FallingEdge(dut.ws_o)
    await FallingEdge(dut.bclk_o)

    for _ in range(nbr_of_frames):
        frame = []
        for channel in range(2):
            sample = 0
            for _ in range(data_width):
                await RisingEdge(dut.bclk_o)
                sample = (sample << 1) | int(dut.sd_o.value)

            for _ in range(padding):
                await RisingEdge(dut.bclk_o)
                await ReadOnly()

                assert dut.sd_o.value == 0, (
                    f"Nonzero padding on channel {channel}"
                )

            frame.append(sample)
        frames.append(tuple(frame))
    return frames

async def init(dut, clk_div, loop_en=0):
    assert 1 <= clk_div <= 0xFFFF

    dut.rst_ni.value = 0
    dut.loop_en.value = loop_en

    apb_driver(dut, 0 ,0 ,0 ,0 ,0 ,0)

    # External I2S
    dut.sd_i.value = 0

    cocotb.start_soon(Clock(dut.clk_i, 10, unit="ns").start())

    for _ in range(5):
        await RisingEdge(dut.clk_i)

    await FallingEdge(dut.clk_i)
    dut.rst_ni.value = 1

    await RisingEdge(dut.clk_i)

    # Configure CLK_DIV [23:8]
    error = await apb_write(dut, CONFIG, clk_div << 8, pstrb=0x6)

    assert error == 0, "Failed to configure CLK_DIV"

    # Verify divider through APB readback
    rdata, error = await apb_read(dut, CONFIG)

    assert error == 0, "Failed to read CONFIG"
    assert ((rdata >> 8) & 0xFFFF) == clk_div, "CLK_DIV mismatch"

@cocotb.test()
async def tx_test(dut):

    frames = [
        (0x1234, 0x5678),
        (0xAAAA, 0x5555),
    ]    
    await init(dut, clk_div=8)

    for left, right in frames:
        await apb_write(dut, paddr=TX_DATA_L,pwdata=left)
        await apb_write(dut, paddr=TX_DATA_R, pwdata=right)

    await apb_write(dut, CONFIG, 0b10 << 2, pstrb=0x1)  
    await apb_write(dut, CTRL, 0x05, 0x1)

    observer = cocotb.start_soon(i2s_observe(dut, len(frames), 16, 32))

    received_frames = await observer
    assert received_frames == frames

    TimeoutError(1000000)

@cocotb.test()
async def rx_test(dut):

    frames = [
        (0x1234, 0x5678),
        (0xAAAA, 0x5555),
    ]    

    await init(dut, clk_div=8)

    driver = cocotb.start_soon(i2s_driver(dut, frames, 16, 32))

    await apb_write(dut, CONFIG, 0b10 << 2, pstrb=0x1)  
    await apb_write(dut, CTRL, 0x06, 0x1)

    await driver

    actual_frames =[]

    for _ in range (len(frames)):
        ld, l_error = await apb_read(dut, RX_DATA_L)
        rd, r_error = await apb_read(dut, RX_DATA_R)
        assert l_error == 0
        assert r_error == 0
        actual_frames.append((int(ld), int(rd)))

    expected_frames = [
    (
        int(sign_extend(left, 16)),
        int(sign_extend(right, 16))
    )
    for left, right in frames
]

    assert actual_frames == expected_frames, (
        f"Actual: {actual_frames}\n"
        f"Expect: {expected_frames}\n"
    )

@cocotb.test()
async def loopback_test(dut):

    nbr_of_frames = 100
    data_width = 16

    write_frames = [
        (
            random.getrandbits(data_width),
            random.getrandbits(data_width)
        )
        for _ in range(nbr_of_frames)
    ]

    read_frames = []

    await init(dut, clk_div=8, loop_en = 1)

    # DATA_WIDTH = 16, SLOT_WIDTH = 32
    error = await apb_write(
        dut, CONFIG, 0b10 << 2, pstrb=0x1
    )
    assert error == 0

    tx_idx = 0
    rx_idx = 0

    for _ in range(8):
        left, right = write_frames[tx_idx]

        assert await apb_write(dut, TX_DATA_L, left) == 0
        assert await apb_write(dut, TX_DATA_R, right) == 0

        tx_idx += 1

    assert await apb_write(dut, CTRL, 0x07, 0x1) == 0

    timeout = 200000

    for _ in range(timeout):

        status, error = await apb_read(dut, STATUS)
        assert error == 0

        tx_full  = (status >> 2) & 1
        rx_empty = (status >> 5) & 1

        # TX FIFO write
        if not tx_full and tx_idx < nbr_of_frames:

            left, right = write_frames[tx_idx]

            assert await apb_write(dut, TX_DATA_L, left) == 0
            assert await apb_write(dut, TX_DATA_R, right) == 0

            tx_idx += 1

        # RX FIFO read
        if not rx_empty:

            left, l_error = await apb_read(dut, RX_DATA_L)
            right, r_error = await apb_read(dut, RX_DATA_R)

            assert l_error == 0
            assert r_error == 0

            read_frames.append((left, right))

            rx_idx += 1

        if rx_idx == nbr_of_frames:
            break

    else:
        raise TimeoutError(
            f"Loopback timeout | TX={tx_idx}, RX={rx_idx}"
        )

    assert await apb_write(dut, CTRL, 0x00, 0x1) == 0

    expected_frames = [
        (
            sign_extend(left, data_width),
            sign_extend(right, data_width)
        )
        for left, right in write_frames
    ]

    assert tx_idx == nbr_of_frames
    assert len(read_frames) == nbr_of_frames

    for i, (actual, expected) in enumerate(
        zip(read_frames, expected_frames)
    ):
        assert actual == expected, (
            f"Frame {i} mismatch\n"
            f"Actual:   {actual}\n"
            f"Expected: {expected}"
        )

    dut._log.info(
        f"Loopback passed: {nbr_of_frames} frames"
    )





    

            






    


 



