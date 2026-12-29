import cocotb
import random

from cocotb.clock import Clock
from cocotb.triggers import RisingEdge, FallingEdge, ReadOnly

I2S_REG_ADDR_WIDTH = 8
I2S_REG_ADDR_MASK = (1 << I2S_REG_ADDR_WIDTH) - 1

# ----------------------------------------------
# REGISTER OFFSETS
# ----------------------------------------------
CTRL      = 0x00
CONFIG    = 0x04
RX_DATA_L = 0x08
RX_DATA_R = 0x0C
TX_DATA_L = 0x10
TX_DATA_R = 0x14
LEVEL     = 0x18
STATUS    = 0x1C


# ----------------------------------------------
# REGISTER DRIVER
# ----------------------------------------------
async def reg_drive(dut, we, valid, strb, addr, wdata):
    dut.we_i.value    = we
    dut.valid_i.value = valid
    dut.strb_i.value  = strb
    dut.addr_i.value  = addr
    dut.wdata_i.value = wdata


# ----------------------------------------------
# ERROR CHECK
# ----------------------------------------------
async def error_check(dut, we, addr, valid, wdata):
    await ReadOnly()

    addr = addr & I2S_REG_ADDR_MASK
    strb = int(dut.strb_i.value)

    expected_error = False
    reason = "No error expected"

    if valid:

        # Unmapped register address
        if addr not in [CTRL, CONFIG, RX_DATA_L, RX_DATA_R,
                        TX_DATA_L, TX_DATA_R, LEVEL, STATUS]:
            expected_error = True
            reason = "Access to unmapped register address"

        # Write to read-only register
        elif we and addr in [RX_DATA_L, RX_DATA_R, LEVEL, STATUS]:
            expected_error = True
            reason = "Write to read-only register"

        # Read from write-only register
        elif not we and addr in [TX_DATA_L, TX_DATA_R]:
            expected_error = True
            reason = "Read from write-only register"

        # CONFIG register
        elif we and addr == CONFIG:

            clk_en = int(dut.clk_en_o.value)
            clk_div = int(dut.clk_div_o.value)

            data_width = wdata & 0x3
            slot_width = (wdata >> 2) & 0x3

            # Calculate resulting divisor after byte masking
            next_divisor = clk_div

            if strb & 0b0010:
                next_divisor = (
                    (next_divisor & 0xFF00) |
                    ((wdata >> 8) & 0xFF)
                )

            if strb & 0b0100:
                next_divisor = (
                    (next_divisor & 0x00FF) |
                    ((wdata >> 8) & 0xFF00)
                )

            # Configuration write while clock enabled
            if clk_en and (strb & 0b0111):
                expected_error = True
                reason = "Configuration write while CLK_EN is asserted"

            # Reserved sample width encoding
            elif (strb & 0b0001) and data_width == 0b11:
                expected_error = True
                reason = "Reserved sample width encoding"

            # Reserved slot width encoding
            elif (strb & 0b0001) and slot_width == 0b11:
                expected_error = True
                reason = "Reserved slot width encoding"

            # Sample width exceeds slot width
            elif (strb & 0b0001) and data_width > slot_width:
                expected_error = True
                reason = "Sample width exceeds slot width"

            # Zero clock divider
            elif (strb & 0b0110) and next_divisor == 0:
                expected_error = True
                reason = "Zero clock divider"

        # TX FIFO
        elif we and addr in [TX_DATA_L, TX_DATA_R]:

            # Partial TX data write
            if strb != 0b1111:
                expected_error = True
                reason = "Partial write to TX data register"

            # Full TX FIFO
            elif int(dut.tx_full_i.value):
                expected_error = True
                reason = "Write to full TX FIFO"

            # Missing left sample
            elif addr == TX_DATA_R and not int(dut.tx_left_valid.value):
                expected_error = True
                reason = "Write to TX_DATA_R without pending left sample"

        # RX FIFO
        elif not we and addr in [RX_DATA_L, RX_DATA_R]:

            # Empty RX FIFO
            if int(dut.rx_empty_i.value):
                expected_error = True
                reason = "Read from empty RX FIFO"

    # Check error response
    actual_error = int(dut.error_o.value)

    assert actual_error == expected_error, (
        f"Error response mismatch | {reason}\n"
        f"addr=0x{addr:03X}, we={we}, valid={valid}, "
        f"strb={strb:04b}, wdata=0x{wdata:08X}\n"
        f"Expected={int(expected_error)}, Actual={actual_error}"
    )

    return expected_error


# ----------------------------------------------
# READ CHECK
# ----------------------------------------------
async def read_check(dut, we, addr, valid, wdata):
    addr = addr & I2S_REG_ADDR_MASK

    error = await error_check(dut, we, addr, valid, wdata)

    assert int(dut.ready_o.value) == 1, (
        f"Unexpected register stall at addr=0x{addr:03X}"
    )

    expected_rdata = 0
    expected_pop = 0

    if valid and not we and not error:

        # CTRL
        if addr == CTRL:
            expected_rdata = (
                (int(dut.tx_en_o.value)  << 0) |
                (int(dut.rx_en_o.value)  << 1) |
                (int(dut.clk_en_o.value) << 2)
            )

        # CONFIG
        elif addr == CONFIG:
            expected_rdata = (
                (int(dut.data_width_o.value) << 0) |
                (int(dut.slot_width_o.value) << 2) |
                (int(dut.clk_div_o.value)    << 8)
            )

        # RX_DATA_L
        elif addr == RX_DATA_L:
            expected_rdata = int(dut.rx_data_i.value) & 0xFFFFFFFF

        # RX_DATA_R
        elif addr == RX_DATA_R:
            expected_rdata = (int(dut.rx_data_i.value) >> 32) & 0xFFFFFFFF
            expected_pop = 1

        # LEVEL
        elif addr == LEVEL:
            expected_rdata = (
                (int(dut.tx_level_i.value) << 0) |
                (int(dut.rx_level_i.value) << 8)
            )

        # STATUS
        elif addr == STATUS:
            expected_rdata = (
                (int(dut.tx_underflow_i.value) << 0) |
                (int(dut.rx_overflow_i.value)  << 1) |
                (int(dut.tx_full_i.value)      << 2) |
                (int(dut.tx_empty_i.value)     << 3) |
                (int(dut.rx_full_i.value)      << 4) |
                (int(dut.rx_empty_i.value)     << 5) |
                (int(dut.tx_sync_i.value)      << 6) |
                (int(dut.rx_sync_i.value)      << 7)
            )

        # Check read data
        actual_rdata = int(dut.rdata_o.value)

        assert actual_rdata == expected_rdata, (
            f"Read data mismatch | addr=0x{addr:03X}\n"
            f"Expected=0x{expected_rdata:08X}, "
            f"Actual=0x{actual_rdata:08X}"
        )

    # Check RX FIFO pop
    assert int(dut.rx_ready_o.value) == expected_pop, (
        f"RX FIFO pop mismatch | addr=0x{addr:03X}, "
        f"Expected={expected_pop}, Actual={dut.rx_ready_o.value}"
    )

    # Read transactions must not trigger write side effects
    assert int(dut.tx_valid_o.value) == 0, "Unexpected TX FIFO push"
    assert int(dut.tx_flush_o.value) == 0, "Unexpected TX flush"
    assert int(dut.rx_flush_o.value) == 0, "Unexpected RX flush"

    # Save register state before the rising edge
    prev_state = (
        int(dut.tx_en_o.value),
        int(dut.rx_en_o.value),
        int(dut.clk_en_o.value),
        int(dut.data_width_o.value),
        int(dut.slot_width_o.value),
        int(dut.clk_div_o.value),
        int(dut.tx_left_valid.value),
        int(dut.left_data.value)
    )

    await RisingEdge(dut.clk_i)
    await ReadOnly()

    # Read transactions must preserve register state
    current_state = (
        int(dut.tx_en_o.value),
        int(dut.rx_en_o.value),
        int(dut.clk_en_o.value),
        int(dut.data_width_o.value),
        int(dut.slot_width_o.value),
        int(dut.clk_div_o.value),
        int(dut.tx_left_valid.value),
        int(dut.left_data.value)
    )

    assert current_state == prev_state, (
        f"Register state changed during read | addr=0x{addr:03X}"
    )


# ----------------------------------------------
# WRITE CHECK
# ----------------------------------------------
async def write_check(dut, we, addr, valid, wdata):
    addr = addr & I2S_REG_ADDR_MASK

    error = await error_check(dut, we, addr, valid, wdata)

    assert int(dut.ready_o.value) == 1, (
        f"Unexpected register stall at addr=0x{addr:03X}"
    )

    strb = int(dut.strb_i.value)

    # Save current register state
    expected_tx_en         = int(dut.tx_en_o.value)
    expected_rx_en         = int(dut.rx_en_o.value)
    expected_clk_en        = int(dut.clk_en_o.value)
    expected_data_width    = int(dut.data_width_o.value)
    expected_slot_width    = int(dut.slot_width_o.value)
    expected_clk_div       = int(dut.clk_div_o.value)
    expected_left_data     = int(dut.left_data.value)
    expected_tx_left_valid = int(dut.tx_left_valid.value)

    # Default side effects
    expected_tx_flush = 0
    expected_rx_flush = 0
    expected_tx_valid = 0
    expected_tx_data  = 0

    if valid and we and not error:

        # CTRL
        if addr == CTRL:

            if strb & 0b0001:
                expected_tx_en    = (wdata >> 0) & 0x1
                expected_rx_en    = (wdata >> 1) & 0x1
                expected_clk_en   = (wdata >> 2) & 0x1
                expected_tx_flush = (wdata >> 3) & 0x1
                expected_rx_flush = (wdata >> 4) & 0x1

                # TX flush discards incomplete frame
                if expected_tx_flush:
                    expected_tx_left_valid = 0

        # CONFIG
        elif addr == CONFIG:

            if strb & 0b0001:
                expected_data_width = (wdata >> 0) & 0x3
                expected_slot_width = (wdata >> 2) & 0x3

            if strb & 0b0010:
                expected_clk_div = (
                    (expected_clk_div & 0xFF00) |
                    ((wdata >> 8) & 0xFF)
                )

            if strb & 0b0100:
                expected_clk_div = (
                    (expected_clk_div & 0x00FF) |
                    ((wdata >> 8) & 0xFF00)
                )

        # TX_DATA_L
        elif addr == TX_DATA_L:
            expected_left_data = wdata & 0xFFFFFFFF
            expected_tx_left_valid = 1

        # TX_DATA_R
        elif addr == TX_DATA_R:
            expected_tx_valid = 1

            expected_tx_data = (
                ((wdata & 0xFFFFFFFF) << 32) |
                expected_left_data
            )

            expected_tx_left_valid = 0

    # Check combinational W1P signals
    assert int(dut.tx_flush_o.value) == expected_tx_flush, (
        f"TX flush mismatch | Expected={expected_tx_flush}, "
        f"Actual={dut.tx_flush_o.value}"
    )

    assert int(dut.rx_flush_o.value) == expected_rx_flush, (
        f"RX flush mismatch | Expected={expected_rx_flush}, "
        f"Actual={dut.rx_flush_o.value}"
    )

    # Check TX FIFO valid
    assert int(dut.tx_valid_o.value) == expected_tx_valid, (
        f"TX valid mismatch | Expected={expected_tx_valid}, "
        f"Actual={dut.tx_valid_o.value}"
    )

    # Check complete stereo frame
    if expected_tx_valid:
        actual_tx_data = int(dut.tx_data_o.value)

        assert actual_tx_data == expected_tx_data, (
            f"TX frame mismatch\n"
            f"Expected=0x{expected_tx_data:016X}, "
            f"Actual=0x{actual_tx_data:016X}"
        )

        assert int(dut.tx_ready_i.value) == 1, (
            "Successful TX write without FIFO acceptance"
        )

    # Write transactions must not pop RX FIFO
    assert int(dut.rx_ready_o.value) == 0, (
        "Unexpected RX FIFO pop during write"
    )

    # Wait for sequential register updates
    await RisingEdge(dut.clk_i)
    await ReadOnly()

    # Check CTRL fields
    assert int(dut.tx_en_o.value) == expected_tx_en, (
        f"TX_EN mismatch | Expected={expected_tx_en}, "
        f"Actual={dut.tx_en_o.value}"
    )

    assert int(dut.rx_en_o.value) == expected_rx_en, (
        f"RX_EN mismatch | Expected={expected_rx_en}, "
        f"Actual={dut.rx_en_o.value}"
    )

    assert int(dut.clk_en_o.value) == expected_clk_en, (
        f"CLK_EN mismatch | Expected={expected_clk_en}, "
        f"Actual={dut.clk_en_o.value}"
    )

    # Check CONFIG fields
    assert int(dut.data_width_o.value) == expected_data_width, (
        f"DATA_WIDTH mismatch | Expected={expected_data_width}, "
        f"Actual={dut.data_width_o.value}"
    )

    assert int(dut.slot_width_o.value) == expected_slot_width, (
        f"SLOT_WIDTH mismatch | Expected={expected_slot_width}, "
        f"Actual={dut.slot_width_o.value}"
    )

    assert int(dut.clk_div_o.value) == expected_clk_div, (
        f"CLK_DIV mismatch | Expected={expected_clk_div}, "
        f"Actual={dut.clk_div_o.value}"
    )

    # Check TX staging register
    assert int(dut.left_data.value) == expected_left_data, (
        f"TX left data mismatch | Expected=0x{expected_left_data:08X}, "
        f"Actual=0x{int(dut.left_data.value):08X}"
    )

    assert int(dut.tx_left_valid.value) == expected_tx_left_valid, (
        f"TX left valid mismatch | Expected={expected_tx_left_valid}, "
        f"Actual={dut.tx_left_valid.value}"
    )


# ----------------------------------------------
# TEST INITIALIZATION
# ----------------------------------------------
async def init(dut):
    dut.rst_ni.value = 0

    # Register request
    dut.we_i.value    = 0
    dut.valid_i.value = 0
    dut.strb_i.value  = 0
    dut.addr_i.value  = 0
    dut.wdata_i.value = 0

    # STATUS
    dut.tx_underflow_i.value = 0
    dut.rx_overflow_i.value  = 0
    dut.tx_full_i.value      = 0
    dut.tx_empty_i.value     = 1
    dut.rx_full_i.value      = 0
    dut.rx_empty_i.value     = 1
    dut.tx_sync_i.value      = 0
    dut.rx_sync_i.value      = 0

    # LEVEL
    dut.tx_level_i.value = 0
    dut.rx_level_i.value = 0

    # TX FIFO
    dut.tx_ready_i.value = 1

    # RX FIFO
    dut.rx_valid_i.value = 0
    dut.rx_data_i.value  = 0

    cocotb.start_soon(Clock(dut.clk_i, 10, unit="ns").start())

    for _ in range(5):
        await RisingEdge(dut.clk_i)

    await FallingEdge(dut.clk_i)
    dut.rst_ni.value = 1


# ----------------------------------------------
# REGISTER TRANSACTION
# ----------------------------------------------
async def transaction(dut, we, addr, wdata=0, strb=None,
                      valid=1, **hw_signals):

    if strb is None:
        strb = 0xF if we else 0x0

    await FallingEdge(dut.clk_i)

    # Drive hardware inputs
    for signal, value in hw_signals.items():
        getattr(dut, f"{signal}_i").value = value

    # Drive register request
    await reg_drive(dut, we, valid, strb, addr, wdata)

    # Check transaction
    if we:
        await write_check(dut, we, addr, valid, wdata)
    else:
        await read_check(dut, we, addr, valid, wdata)


# ----------------------------------------------
# RESET CHECK
# ----------------------------------------------
async def reset_check(dut):
    await FallingEdge(dut.clk_i)

    await reg_drive(dut, 0, 0, 0, 0, 0)
    dut.rst_ni.value = 0

    for _ in range(3):
        await RisingEdge(dut.clk_i)

    await ReadOnly()

    # CTRL
    assert int(dut.tx_en_o.value) == 0
    assert int(dut.rx_en_o.value) == 0
    assert int(dut.clk_en_o.value) == 0

    # CONFIG
    assert int(dut.data_width_o.value) == 0
    assert int(dut.slot_width_o.value) == 0
    assert int(dut.clk_div_o.value) == 1

    # W1P
    assert int(dut.tx_flush_o.value) == 0
    assert int(dut.rx_flush_o.value) == 0

    # FIFO handshake
    assert int(dut.tx_valid_o.value) == 0
    assert int(dut.rx_ready_o.value) == 0

    # TX staging register
    assert int(dut.tx_left_valid.value) == 0
    assert int(dut.left_data.value) == 0

    # Register response
    assert int(dut.error_o.value) == 0
    assert int(dut.ready_o.value) == 1

    await FallingEdge(dut.clk_i)
    dut.rst_ni.value = 1

# ----------------------------------------------
# TEST 1: REGISTER RESET
# ----------------------------------------------
@cocotb.test()
async def test_register_reset(dut):
    await init(dut)

    await reset_check(dut)

    await transaction(dut, 0, CTRL)
    await transaction(dut, 0, CONFIG)

    # Modify register state
    await transaction(dut, 1, CONFIG, 0x0012340A)
    await transaction(dut, 1, CTRL, 0x07)
    await transaction(dut, 1, TX_DATA_L, 0xDEADBEEF)

    # Reset during incomplete TX frame
    await reset_check(dut)

    await transaction(dut, 0, CTRL)
    await transaction(dut, 0, CONFIG)

    # Missing left sample after reset
    await transaction(dut, 1, TX_DATA_R, 0x12345678)


# ----------------------------------------------
# TEST 2: REGISTER ACCESS PERMISSIONS
# ----------------------------------------------
@cocotb.test()
async def test_register_access(dut):
    await init(dut)

    # Read-only registers
    for addr in [RX_DATA_L, RX_DATA_R, LEVEL, STATUS]:

        for strb in range(16):
            await transaction(
                dut, 1, addr, 0xFFFFFFFF, strb
            )

    # Write-only registers
    for addr in [TX_DATA_L, TX_DATA_R]:
        await transaction(dut, 0, addr)

    # Valid read/write registers
    await transaction(dut, 1, CTRL, 0x03)
    await transaction(dut, 0, CTRL)

    await transaction(dut, 1, CONFIG, 0x00123405)
    await transaction(dut, 0, CONFIG)


# ----------------------------------------------
# TEST 3: ADDRESS DECODING
# ----------------------------------------------
@cocotb.test()
async def test_address_decoding(dut):
    await init(dut)

    valid_addresses = {
        CTRL, CONFIG, RX_DATA_L, RX_DATA_R,
        TX_DATA_L, TX_DATA_R, LEVEL, STATUS
    }

    # All unmapped and unaligned addresses in the 256-byte slot
    for addr in range(1 << I2S_REG_ADDR_WIDTH):

        if addr in valid_addresses:
            continue

        await transaction(dut, 0, addr)
        await transaction(dut, 1, addr, 0xFFFFFFFF)

    # Verify that upper address bits are ignored
    for base in [
        0x00000100,
        0x00000200,
        0x00000F00,
        0x10000000,
        0x40000100,
        0xFFFFFF00
    ]:

        await transaction(dut, 1, base + CTRL, 0x03)
        await transaction(dut, 0, base + CTRL)

        await transaction(dut, 1, base + CONFIG, 0x00123405)
        await transaction(dut, 0, base + CONFIG)


# ----------------------------------------------
# TEST 4: CTRL REGISTER
# ----------------------------------------------
@cocotb.test()
async def test_ctrl_register(dut):
    await init(dut)

    # All combinations of TX_EN, RX_EN and CLK_EN
    for data in range(8):
        await transaction(dut, 1, CTRL, data)
        await transaction(dut, 0, CTRL)

    # All CTRL field combinations including W1P
    for data in range(32):
        await transaction(dut, 1, CTRL, data)
        await transaction(dut, 0, CTRL)

    # Reserved bits
    await transaction(dut, 1, CTRL, 0xFFFFFFE0)
    await transaction(dut, 0, CTRL)

    await transaction(dut, 1, CTRL, 0xFFFFFFFF)
    await transaction(dut, 0, CTRL)

    await transaction(dut, 1, CTRL, 0x00000000)
    await transaction(dut, 0, CTRL)


# ----------------------------------------------
# TEST 5: CTRL BYTE STROBES
# ----------------------------------------------
@cocotb.test()
async def test_ctrl_strobe(dut):
    await init(dut)

    for strb in range(16):

        # Establish initial register value
        await transaction(dut, 1, CTRL, 0x05)

        # Write zeros
        await transaction(dut, 1, CTRL, 0x00000000, strb)
        await transaction(dut, 0, CTRL)

        # Write ones
        await transaction(dut, 1, CTRL, 0xFFFFFFFF, strb)
        await transaction(dut, 0, CTRL)

        # Write reserved bits
        await transaction(dut, 1, CTRL, 0xFFFFFFE0, strb)
        await transaction(dut, 0, CTRL)


# ----------------------------------------------
# TEST 6: WRITE ONE PULSE
# ----------------------------------------------
@cocotb.test()
async def test_w1p(dut):
    await init(dut)

    for data in [0x08, 0x10, 0x18, 0x0F, 0x17, 0x1F]:

        # Generate pulse
        await transaction(dut, 1, CTRL, data)

        # Same write data with valid deasserted
        await transaction(dut, 1, CTRL, data, valid=0)

        # Verify W1P fields read zero
        await transaction(dut, 0, CTRL)

        # Write zero
        await transaction(dut, 1, CTRL, 0x00)

        # Masked flush commands
        await transaction(dut, 1, CTRL, data, strb=0xE)

    # Back-to-back flush commands
    await transaction(dut, 1, CTRL, 0x08)
    await transaction(dut, 1, CTRL, 0x10)
    await transaction(dut, 1, CTRL, 0x18)
    await transaction(dut, 1, CTRL, 0x00)


# ----------------------------------------------
# TEST 7: DATA AND SLOT WIDTH ENCODING
# ----------------------------------------------
@cocotb.test()
async def test_width_encoding(dut):
    await init(dut)

    await transaction(dut, 1, CTRL, 0x00)

    # All 16 encoding combinations
    for data_width in range(4):
        for slot_width in range(4):

            wdata = (
                (0x1234 << 8) |
                (slot_width << 2) |
                data_width
            )

            await transaction(dut, 1, CONFIG, wdata)
            await transaction(dut, 0, CONFIG)

            # Update only width fields
            await transaction(dut, 1, CONFIG, wdata, strb=0x1)
            await transaction(dut, 0, CONFIG)


# ----------------------------------------------
# TEST 8: CLOCK DIVIDER
# ----------------------------------------------
@cocotb.test()
async def test_clock_divider(dut):
    await init(dut)

    divisors = [
        0x0000, 0x0001, 0x0002, 0x0003,
        0x000F, 0x0010, 0x007F, 0x0080,
        0x00FF, 0x0100, 0x0101, 0x1234,
        0x5555, 0xAAAA, 0x7FFF, 0x8000,
        0xFF00, 0xFFFE, 0xFFFF
    ]

    for divisor in divisors:
        wdata = divisor << 8

        await transaction(dut, 1, CONFIG, wdata)
        await transaction(dut, 0, CONFIG)

    # Zero divider rejection
    await transaction(dut, 1, CONFIG, 0x00000000)
    await transaction(dut, 0, CONFIG)

    await transaction(dut, 1, CONFIG, 0x00000000, strb=0x6)
    await transaction(dut, 0, CONFIG)


# ----------------------------------------------
# TEST 9: PARTIAL DIVIDER WRITES
# ----------------------------------------------
@cocotb.test()
async def test_partial_divider_write(dut):
    await init(dut)

    # Initial divider = 0x1234
    await transaction(dut, 1, CONFIG, 0x00123405)

    # Update lower byte
    await transaction(dut, 1, CONFIG, 0x0000AB00, strb=0x2)
    await transaction(dut, 0, CONFIG)

    # Update upper byte
    await transaction(dut, 1, CONFIG, 0x00CD0000, strb=0x4)
    await transaction(dut, 0, CONFIG)

    # Clear lower byte while upper byte remains nonzero
    await transaction(dut, 1, CONFIG, 0x00000000, strb=0x2)
    await transaction(dut, 0, CONFIG)

    # Clearing upper byte produces zero divisor
    await transaction(dut, 1, CONFIG, 0x0000FF00, strb=0x4)
    await transaction(dut, 0, CONFIG)

    # Initial divider = 0x0001
    await transaction(dut, 1, CONFIG, 0x00000100)

    # Clear upper byte while lower byte remains nonzero
    await transaction(dut, 1, CONFIG, 0x00000000, strb=0x4)
    await transaction(dut, 0, CONFIG)

    # Clearing lower byte produces zero divisor
    await transaction(dut, 1, CONFIG, 0x00FF0000, strb=0x2)
    await transaction(dut, 0, CONFIG)


# ----------------------------------------------
# TEST 10: CONFIG BYTE STROBES
# ----------------------------------------------
@cocotb.test()
async def test_config_strobe(dut):
    await init(dut)

    patterns = [
        0x00000000,
        0xFFFFFFFF,
        0x00123405,
        0x00ABCD0A,
        0x00555500,
        0x00AAAA09,
        0xFF0000F0,
        0xFFFF000F,
        0x0000FF00,
        0x00FF0000
    ]

    for strb in range(16):
        for data in patterns:

            # Establish initial configuration
            await transaction(dut, 1, CONFIG, 0x00123405)

            # Apply partial write
            await transaction(dut, 1, CONFIG, data, strb)
            await transaction(dut, 0, CONFIG)


# ----------------------------------------------
# TEST 11: CONFIGURATION LOCK
# ----------------------------------------------
@cocotb.test()
async def test_config_lock(dut):
    await init(dut)

    # All combinations of TX_EN, RX_EN and CLK_EN
    for ctrl in range(8):

        await transaction(dut, 1, CTRL, 0x00)
        await transaction(dut, 1, CONFIG, 0x00123405)
        await transaction(dut, 1, CTRL, ctrl)

        for strb in range(16):

            await transaction(
                dut, 1, CONFIG, 0x00ABCD0A, strb
            )

            await transaction(dut, 0, CONFIG)

        # Disable clock and verify configuration is writable again
        await transaction(dut, 1, CTRL, 0x00)
        await transaction(dut, 1, CONFIG, 0x00567809)
        await transaction(dut, 0, CONFIG)


# ----------------------------------------------
# TEST 12: RESERVED BITS
# ----------------------------------------------
@cocotb.test()
async def test_reserved_bits(dut):
    await init(dut)

    # CTRL reserved bits [31:5]
    for bit in range(5, 32):
        await transaction(dut, 1, CTRL, 1 << bit)
        await transaction(dut, 0, CTRL)

        assert int(dut.rdata_o.value) == 0, (
            f"CTRL reserved bit {bit} is not zero"
        )

    # CONFIG reserved bits [31:24] and [7:4]
    for bit in list(range(4, 8)) + list(range(24, 32)):

        wdata = (1 << bit) | 0x00000100

        await transaction(dut, 1, CONFIG, wdata)
        await transaction(dut, 0, CONFIG)

        assert int(dut.rdata_o.value) == 0x00000100, (
            f"CONFIG reserved bit {bit} is not zero"
        )

    # All reserved bits asserted
    await transaction(dut, 1, CONFIG, 0xFF1234F5)
    await transaction(dut, 0, CONFIG)

    assert int(dut.rdata_o.value) == 0x00123405, (
        f"CONFIG reserved bits mismatch | "
        f"Actual=0x{int(dut.rdata_o.value):08X}"
    )



# ----------------------------------------------
# TEST 13: TX FIFO NORMAL OPERATION
# ----------------------------------------------
@cocotb.test()
async def test_tx_fifo(dut):
    await init(dut)

    samples = [
        (0x00000000, 0x00000000),
        (0xFFFFFFFF, 0xFFFFFFFF),
        (0x00000000, 0xFFFFFFFF),
        (0xFFFFFFFF, 0x00000000),
        (0xAAAAAAAA, 0x55555555),
        (0x55555555, 0xAAAAAAAA),
        (0x80000000, 0x7FFFFFFF),
        (0x12345678, 0xABCDEF01)
    ]

    for left, right in samples:

        await transaction(
            dut, 1, TX_DATA_L, left,
            tx_ready=1, tx_full=0
        )

        assert int(dut.tx_left_valid.value) == 1
        assert int(dut.left_data.value) == left

        await transaction(dut, 1, TX_DATA_R, right)

        assert int(dut.tx_left_valid.value) == 0


# ----------------------------------------------
# TEST 14: TX FIFO INCOMPLETE FRAME
# ----------------------------------------------
@cocotb.test()
async def test_tx_incomplete_frame(dut):
    await init(dut)

    # Write right sample before left sample
    await transaction(dut, 1, TX_DATA_R, 0x12345678)

    # Consecutive right sample writes
    for _ in range(10):
        await transaction(
            dut, 1, TX_DATA_R, random.getrandbits(32)
        )

    # Overwrite pending left sample
    for _ in range(10):
        left = random.getrandbits(32)

        await transaction(dut, 1, TX_DATA_L, left)

        assert int(dut.left_data.value) == left
        assert int(dut.tx_left_valid.value) == 1

    # Commit the most recent left sample
    await transaction(dut, 1, TX_DATA_R, 0xDEADBEEF)

    assert int(dut.tx_left_valid.value) == 0

    # Attempt to commit the same frame again
    await transaction(dut, 1, TX_DATA_R, 0xDEADBEEF)


# ----------------------------------------------
# TEST 15: TX FIFO PARTIAL WRITES
# ----------------------------------------------
@cocotb.test()
async def test_tx_partial_write(dut):
    await init(dut)

    # Partial left writes must not create a pending frame
    for strb in range(15):

        await transaction(
            dut, 1, TX_DATA_L, 0x12345678, strb
        )

        assert int(dut.tx_left_valid.value) == 0

        await transaction(dut, 1, TX_DATA_R, 0xABCDEF01)

    # Establish a valid pending sample
    await transaction(dut, 1, TX_DATA_L, 0x12345678)

    # Partial writes must preserve the pending sample
    for strb in range(15):

        await transaction(
            dut, 1, TX_DATA_L, 0xFFFFFFFF, strb
        )

        await transaction(
            dut, 1, TX_DATA_R, 0xABCDEF01, strb
        )

        assert int(dut.left_data.value) == 0x12345678
        assert int(dut.tx_left_valid.value) == 1

    # Complete the frame with a full-word write
    await transaction(dut, 1, TX_DATA_R, 0xABCDEF01, 0xF)

    assert int(dut.tx_left_valid.value) == 0


# ----------------------------------------------
# TEST 16: TX FIFO FULL
# ----------------------------------------------
@cocotb.test()
async def test_tx_fifo_full(dut):
    await init(dut)

    # ------------------------------------------
    # Write left sample when FIFO is full
    # ------------------------------------------
    await transaction(
        dut, 1, TX_DATA_L, 0x12345678,
        tx_full=1, tx_empty=0,
        tx_ready=0, tx_level=16
    )

    assert int(dut.tx_left_valid.value) == 0
    assert int(dut.left_data.value) == 0

    # Write right sample when FIFO is full
    await transaction(dut, 1, TX_DATA_R, 0xABCDEF01)

    assert int(dut.tx_left_valid.value) == 0

    # Repeated writes to full FIFO
    for _ in range(10):

        await transaction(
            dut, 1, TX_DATA_L, random.getrandbits(32)
        )

        await transaction(
            dut, 1, TX_DATA_R, random.getrandbits(32)
        )

        assert int(dut.tx_left_valid.value) == 0

    # ------------------------------------------
    # Other registers remain accessible
    # ------------------------------------------
    await transaction(dut, 0, STATUS)
    await transaction(dut, 0, LEVEL)
    await transaction(dut, 1, CTRL, 0x01)
    await transaction(dut, 0, CTRL)

    # ------------------------------------------
    # FIFO becomes available
    # ------------------------------------------
    await transaction(
        dut, 1, TX_DATA_L, 0x12345678,
        tx_full=0, tx_ready=1, tx_level=15
    )

    assert int(dut.tx_left_valid.value) == 1
    assert int(dut.left_data.value) == 0x12345678

    # ------------------------------------------
    # FIFO becomes full with pending left sample
    # ------------------------------------------
    await transaction(
        dut, 1, TX_DATA_R, 0xABCDEF01,
        tx_full=1, tx_ready=0, tx_level=16
    )

    # Failed commit must preserve pending sample
    assert int(dut.tx_left_valid.value) == 1
    assert int(dut.left_data.value) == 0x12345678

    # Failed left write must not overwrite pending sample
    await transaction(dut, 1, TX_DATA_L, 0xFFFFFFFF)

    assert int(dut.tx_left_valid.value) == 1
    assert int(dut.left_data.value) == 0x12345678

    # ------------------------------------------
    # Retry after FIFO space becomes available
    # ------------------------------------------
    await transaction(
        dut, 1, TX_DATA_R, 0xABCDEF01,
        tx_full=0, tx_ready=1, tx_level=15
    )

    assert int(dut.tx_left_valid.value) == 0

    # Duplicate right write must generate an error
    await transaction(dut, 1, TX_DATA_R, 0xABCDEF01)

    # ------------------------------------------
    # Flush while FIFO is full
    # ------------------------------------------
    await transaction(dut, 1, TX_DATA_L, 0xDEADBEEF)

    await transaction(
        dut, 1, CTRL, 0x08,
        tx_full=1, tx_ready=0, tx_level=16
    )

    assert int(dut.tx_left_valid.value) == 0

# ----------------------------------------------
# TEST 17: TX FIFO FLUSH
# ----------------------------------------------
@cocotb.test()
async def test_tx_flush(dut):
    await init(dut)

    # Stage left sample
    await transaction(dut, 1, TX_DATA_L, 0xDEADBEEF)

    # RX flush must preserve pending TX sample
    await transaction(dut, 1, CTRL, 0x10)

    assert int(dut.tx_left_valid.value) == 1

    # Masked TX flush must preserve pending sample
    await transaction(dut, 1, CTRL, 0x08, strb=0xE)

    assert int(dut.tx_left_valid.value) == 1

    # TX flush discards pending sample
    await transaction(dut, 1, CTRL, 0x08)

    assert int(dut.tx_left_valid.value) == 0

    # Right sample after flush must generate an error
    await transaction(dut, 1, TX_DATA_R, 0x12345678)

    # Simultaneous TX and RX flush
    await transaction(dut, 1, TX_DATA_L, 0xAAAAAAAA)
    await transaction(dut, 1, CTRL, 0x18)

    assert int(dut.tx_left_valid.value) == 0

    # Normal operation following flush
    await transaction(dut, 1, TX_DATA_L, 0x11111111)
    await transaction(dut, 1, TX_DATA_R, 0x22222222)


# ----------------------------------------------
# TEST 18: RX FIFO NORMAL OPERATION
# ----------------------------------------------
@cocotb.test()
async def test_rx_fifo(dut):
    await init(dut)

    frames = [
        0x0000000000000000,
        0xFFFFFFFFFFFFFFFF,
        0x00000000FFFFFFFF,
        0xFFFFFFFF00000000,
        0xAAAAAAAA55555555,
        0x55555555AAAAAAAA,
        0x800000007FFFFFFF,
        0x12345678ABCDEF01
    ]

    for frame in frames:

        expected_left = frame & 0xFFFFFFFF
        expected_right = (frame >> 32) & 0xFFFFFFFF

        # Read left sample without popping
        await transaction(
            dut, 0, RX_DATA_L,
            rx_data=frame,
            rx_valid=1,
            rx_empty=0,
            rx_level=1
        )

        assert int(dut.rdata_o.value) == expected_left, (
            f"RX left sample mismatch | "
            f"Expected=0x{expected_left:08X}, "
            f"Actual=0x{int(dut.rdata_o.value):08X}"
        )

        # Read right sample and pop
        await transaction(dut, 0, RX_DATA_R)

        assert int(dut.rdata_o.value) == expected_right, (
            f"RX right sample mismatch | "
            f"Expected=0x{expected_right:08X}, "
            f"Actual=0x{int(dut.rdata_o.value):08X}"
        )


# ----------------------------------------------
# TEST 19: RX FIFO EMPTY
# ----------------------------------------------
@cocotb.test()
async def test_rx_fifo_empty(dut):
    await init(dut)

    # Both reads must generate an error
    for _ in range(10):

        await transaction(
            dut, 0, RX_DATA_L,
            rx_empty=1, rx_valid=0,
            rx_level=0, rx_data=random.getrandbits(64)
        )

        await transaction(dut, 0, RX_DATA_R)

    # Other registers must remain accessible
    await transaction(dut, 0, CTRL)
    await transaction(dut, 0, CONFIG)
    await transaction(dut, 0, LEVEL)
    await transaction(dut, 0, STATUS)

    # New frame becomes available
    await transaction(
        dut, 0, RX_DATA_L,
        rx_empty=0, rx_valid=1,
        rx_level=1, rx_data=0x12345678ABCDEF01
    )

    await transaction(dut, 0, RX_DATA_R)

    # FIFO becomes empty after pop
    await transaction(
        dut, 0, RX_DATA_R,
        rx_empty=1, rx_valid=0, rx_level=0
    )


# ----------------------------------------------
# TEST 20: RX FIFO ACCESS ORDER
# ----------------------------------------------
@cocotb.test()
async def test_rx_access_order(dut):
    await init(dut)

    frame = 0x12345678ABCDEF01

    # Repeated left reads must preserve the current frame
    for _ in range(10):

        await transaction(
            dut, 0, RX_DATA_L,
            rx_data=frame,
            rx_empty=0,
            rx_valid=1,
            rx_level=1
        )

        assert int(dut.rdata_o.value) == 0xABCDEF01, (
            "RX left sample changed during repeated reads"
        )

    # Interleave unrelated register accesses
    await transaction(dut, 0, STATUS)
    await transaction(dut, 0, LEVEL)
    await transaction(dut, 0, CTRL)

    # Consume current frame
    await transaction(dut, 0, RX_DATA_R)

    assert int(dut.rdata_o.value) == 0x12345678, (
        "RX right sample mismatch after interleaved accesses"
    )

    # Direct right reads consume complete frames
    for _ in range(20):

        frame = random.getrandbits(64)
        expected_right = (frame >> 32) & 0xFFFFFFFF

        await transaction(
            dut, 0, RX_DATA_R,
            rx_data=frame,
            rx_empty=0,
            rx_valid=1,
            rx_level=1
        )

        assert int(dut.rdata_o.value) == expected_right, (
            f"RX right sample mismatch | "
            f"Expected=0x{expected_right:08X}, "
            f"Actual=0x{int(dut.rdata_o.value):08X}"
        )


# ----------------------------------------------
# TEST 21: FIFO LEVEL REGISTER
# ----------------------------------------------
@cocotb.test()
async def test_fifo_level(dut):
    await init(dut)

    FIFO_DEPTH = 16

    for tx_level in range(FIFO_DEPTH + 1):
        for rx_level in range(FIFO_DEPTH + 1):

            await transaction(
                dut, 0, LEVEL,
                tx_level=tx_level,
                rx_level=rx_level,
                tx_full=int(tx_level == FIFO_DEPTH),
                tx_empty=int(tx_level == 0),
                tx_ready=int(tx_level < FIFO_DEPTH),
                rx_full=int(rx_level == FIFO_DEPTH),
                rx_empty=int(rx_level == 0),
                rx_valid=int(rx_level > 0)
            )

            expected = (rx_level << 8) | tx_level

            assert int(dut.rdata_o.value) == expected, (
                f"LEVEL mismatch | "
                f"TX_LEVEL={tx_level}, RX_LEVEL={rx_level}\n"
                f"Expected=0x{expected:08X}, "
                f"Actual=0x{int(dut.rdata_o.value):08X}"
            )


# ----------------------------------------------
# TEST 22: STATUS REGISTER
# ----------------------------------------------
@cocotb.test()
async def test_status_register(dut):
    await init(dut)

    # Exercise all 256 status bit combinations
    for status in range(256):

        await transaction(
            dut, 0, STATUS,
            tx_underflow=(status >> 0) & 1,
            rx_overflow=(status >> 1) & 1,
            tx_full=(status >> 2) & 1,
            tx_empty=(status >> 3) & 1,
            rx_full=(status >> 4) & 1,
            rx_empty=(status >> 5) & 1,
            tx_sync=(status >> 6) & 1,
            rx_sync=(status >> 7) & 1
        )

        assert int(dut.rdata_o.value) == status, (
            f"STATUS mismatch | "
            f"Expected=0x{status:08X}, "
            f"Actual=0x{int(dut.rdata_o.value):08X}"
        )
        

# ----------------------------------------------
# TEST 23: INVALID TRANSACTIONS
# ----------------------------------------------
@cocotb.test()
async def test_valid_deasserted(dut):
    await init(dut)

    # Establish nonzero register state
    await transaction(dut, 1, CONFIG, 0x00123405)
    await transaction(dut, 1, CTRL, 0x07)
    await transaction(dut, 1, TX_DATA_L, 0xDEADBEEF)

    addresses = [
        CTRL, CONFIG, RX_DATA_L, RX_DATA_R,
        TX_DATA_L, TX_DATA_R, LEVEL, STATUS,
        0x20, 0x100, 0xFFF
    ]

    for addr in addresses:
        for strb in range(16):

            # Inactive write
            await transaction(
                dut, 1, addr, 0xFFFFFFFF,
                strb=strb, valid=0
            )

            # Inactive read
            await transaction(
                dut, 0, addr, valid=0
            )

    # Inactive transactions must preserve pending TX frame
    assert int(dut.tx_left_valid.value) == 1
    assert int(dut.left_data.value) == 0xDEADBEEF

    await transaction(dut, 1, TX_DATA_R, 0x12345678)


# ----------------------------------------------
# TEST 24: BACK-TO-BACK TRANSACTIONS
# ----------------------------------------------
@cocotb.test()
async def test_back_to_back(dut):
    await init(dut)

    rng = random.Random(0x125B24)

    for _ in range(256):

        left = rng.getrandbits(32)
        right = rng.getrandbits(32)
        frame = rng.getrandbits(64)

        # Consecutive stereo writes
        await transaction(
            dut, 1, TX_DATA_L, left,
            tx_full=0, tx_ready=1
        )

        await transaction(dut, 1, TX_DATA_R, right)

        # Consecutive stereo reads
        await transaction(
            dut, 0, RX_DATA_L,
            rx_data=frame, rx_empty=0, rx_valid=1
        )

        await transaction(dut, 0, RX_DATA_R)

        # Interleaved register accesses
        await transaction(dut, 0, STATUS)
        await transaction(dut, 0, LEVEL)


# ----------------------------------------------
# TEST 25: INTERLEAVED TX AND RX
# ----------------------------------------------
@cocotb.test()
async def test_interleaved_tx_rx(dut):
    await init(dut)

    rng = random.Random(0x125B25)

    for _ in range(256):

        left = rng.getrandbits(32)
        right = rng.getrandbits(32)
        frame = rng.getrandbits(64)

        # Stage TX left sample
        await transaction(dut, 1, TX_DATA_L, left)

        # Read RX left sample
        await transaction(
            dut, 0, RX_DATA_L,
            rx_data=frame, rx_empty=0, rx_valid=1
        )

        # Access unrelated registers
        await transaction(dut, 0, STATUS)
        await transaction(dut, 0, LEVEL)
        await transaction(dut, 0, CONFIG)

        # Pending TX sample must remain unchanged
        assert int(dut.tx_left_valid.value) == 1
        assert int(dut.left_data.value) == left

        # Commit TX frame
        await transaction(dut, 1, TX_DATA_R, right)

        # Consume RX frame
        await transaction(dut, 0, RX_DATA_R)

        assert int(dut.tx_left_valid.value) == 0


# ----------------------------------------------
# TEST 26: ERROR RECOVERY
# ----------------------------------------------
@cocotb.test()
async def test_error_recovery(dut):
    await init(dut)

    # Invalid address followed by valid access
    await transaction(dut, 1, 0xFFF, 0xFFFFFFFF)
    await transaction(dut, 1, CTRL, 0x03)
    await transaction(dut, 0, CTRL)

    # Invalid configuration followed by valid configuration
    await transaction(dut, 1, CONFIG, 0x0000000F)
    await transaction(dut, 1, CONFIG, 0x00123405)
    await transaction(dut, 0, CONFIG)

    # Illegal write followed by legal read
    await transaction(dut, 1, STATUS, 0xFFFFFFFF)
    await transaction(dut, 0, STATUS)

    # Illegal read followed by legal write
    await transaction(dut, 0, TX_DATA_L)
    await transaction(dut, 1, TX_DATA_L, 0x12345678)

    # Failed TX commit followed by successful retry
    await transaction(
        dut, 1, TX_DATA_R, 0xABCDEF01,
        tx_full=1, tx_ready=0
    )

    await transaction(
        dut, 1, TX_DATA_R, 0xABCDEF01,
        tx_full=0, tx_ready=1
    )

    # Empty RX read followed by successful read
    await transaction(
        dut, 0, RX_DATA_L,
        rx_empty=1, rx_valid=0
    )

    await transaction(
        dut, 0, RX_DATA_L,
        rx_empty=0, rx_valid=1,
        rx_data=0xDEADBEEF12345678
    )

    await transaction(dut, 0, RX_DATA_R)


# ----------------------------------------------
# TEST 27: RANDOMIZED REGISTER TRANSACTIONS
# ----------------------------------------------
@cocotb.test()
async def test_random_transactions(dut):
    await init(dut)

    SEED = 0x125B27
    NUM_TRANSACTIONS = 10000
    FIFO_DEPTH = 16

    rng = random.Random(SEED)

    dut._log.info(
        f"Random register test | seed=0x{SEED:X}, "
        f"transactions={NUM_TRANSACTIONS}"
    )

    addresses = [
        CTRL, CONFIG, RX_DATA_L, RX_DATA_R,
        TX_DATA_L, TX_DATA_R, LEVEL, STATUS
    ]

    for i in range(NUM_TRANSACTIONS):

        # Occasionally reset during operation
        if rng.randrange(200) == 0:
            await reset_check(dut)

        # 90% mapped addresses, 10% arbitrary addresses
        if rng.random() < 0.9:
            addr = rng.choice(addresses)
        else:
            addr = rng.randrange(0x1000)

        we = rng.getrandbits(1)
        valid = int(rng.random() < 0.9)
        wdata = rng.getrandbits(32)

        # Favor full-word writes while exercising partial writes
        if we:
            strb = rng.choice([
                0xF, 0xF, 0xF, rng.randrange(16)
            ])
        else:
            strb = 0

        # Randomize FIFO occupancy
        tx_level = rng.randrange(FIFO_DEPTH + 1)
        rx_level = rng.randrange(FIFO_DEPTH + 1)

        tx_full = int(tx_level == FIFO_DEPTH)
        tx_empty = int(tx_level == 0)
        rx_full = int(rx_level == FIFO_DEPTH)
        rx_empty = int(rx_level == 0)

        try:
            await transaction(
                dut,
                we,
                addr,
                wdata,
                strb,
                valid,
                tx_level=tx_level,
                rx_level=rx_level,
                tx_full=tx_full,
                tx_empty=tx_empty,
                rx_full=rx_full,
                rx_empty=rx_empty,
                tx_ready=1 - tx_full,
                rx_valid=1 - rx_empty,
                rx_data=rng.getrandbits(64),
                tx_underflow=rng.getrandbits(1),
                rx_overflow=rng.getrandbits(1),
                tx_sync=rng.getrandbits(1),
                rx_sync=rng.getrandbits(1)
            )

        except AssertionError as exc:
            raise AssertionError(
                f"Random transaction failed\n"
                f"Seed=0x{SEED:X}, iteration={i}\n"
                f"addr=0x{addr:03X}, we={we}, valid={valid}, "
                f"strb={strb:04b}, wdata=0x{wdata:08X}\n"
                f"tx_level={tx_level}, rx_level={rx_level}\n"
                f"{exc}"
            ) from exc