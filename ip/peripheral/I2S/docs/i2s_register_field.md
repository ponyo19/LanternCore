# I²S Register Field

Register field for SystemVerilog I²S controller. Support configurable sample width, slot width, clock divider and independent TX RX.

## Software programming considerations

All registers are 32 bits wide and word-aligned. Offsets are in bytes from the peripheral base address.

### Register access
- Reserved bits return zero when read and ignore writes.

- Partial writes are supported for CTRL and CONFIG, including
  individual bytes of CLK_DIV.

- W1P fields generate a one-cycle pulse when written with a one
  and return zero when read.

- All register accesses complete without additional wait states.
  
- Failed transaction preserve register contents.
  
### TX FIFO behavior
- Writing left data temporarily store the left-channel sample,
  and this can be overwritten with subsequent write to left data.

- Writing right data commits the complete stereo frame to TX FIFO.
  One must write left -> right, else an error will occur.

- Both data registers require a full 32-bit writes.

- Reset will discard the incomplete frame.

- Writing data when FIFO is full will trigger an error.

### RX FIFO behavior
- Reading left data will not consume the frame, while reading right
  data will pop the current frame from RX FIFO.

- Reading data when FIFO is empty will trigger an error.


### Error conditions

The register interface reports an access error under the following
conditions.

- Access to an unmapped register address.
- Write to a read-only register.
- Read from a write-only register.
- Write to implemented CONFIG fields while CLK_EN is asserted.
- Reserved sample width or slot width encoding.
- Sample width exceeding slot width.
- Zero clock divider.
- Partial write to a TX data register.
- Write to TX_DATA_R without a pending left sample.
- Write data to full FIFO.
- Read data to empty FIFO.


## Register map

All registers are 32 bits wide and word-aligned. Offsets are in bytes from the peripheral base address.

| Offset | Register    |  Access  | Description                                       |
| :----: | :---------- | :------: | :------------------------------------------------ |
| `0x00` | `CTRL`      | RW / W1P | Enable the clock, TX and RX, or flush either FIFO |
| `0x04` | `CONFIG`    |    RW    | Select the audio format and bit clock divider     |
| `0x08` | `RX_DATA_L` |    RO    | Received left sample                              |
| `0x0C` | `RX_DATA_R` |    RO    | Received right sample                             |
| `0x10` | `TX_DATA_L` |    WO    | Left sample to transmit                           |
| `0x14` | `TX_DATA_R` |    WO    | Right sample to transmit                          |
| `0x18` | `LEVEL`     |    RO    | Number of frames in each FIFO                     |
| `0x1C` | `STATUS`    |    RO    | Synchronization, FIFO flags and errors            |

`RO` = read-only · `WO` = write-only · `RW` = read/write · `W1P` = write one to generate a one-cycle pulse

### Register fields

<table>
<tr>
<td valign="top">

**CTRL · `0x00`**

|  Bits  | Field      | Access |
| :----: | :--------- | :----- |
| `31:5` | Reserved   | —      |
|  `4`   | `RX_FLUSH` | W1P    |
|  `3`   | `TX_FLUSH` | W1P    |
|  `2`   | `CLK_EN`   | RW     |
|  `1`   | `RX_EN`    | RW     |
|  `0`   | `TX_EN`    | RW     |

</td>
<td valign="top">

**CONFIG · `0x04`**

|  Bits   | Field        | Access |
| :-----: | :----------- | :----- |
| `31:24` | Reserved     | —      |
| `23:8`  | `CLK_DIV`    | RW     |
|  `7:4`  | Reserved     | —      |
|  `3:2`  | `SLOT_WIDTH` | RW     |
|  `1:0`  | `DATA_WIDTH` | RW     |

</td>
</tr>
<tr>
<td valign="top">

**Data registers**

|  Register   | RTL mapping        |
| :---------: | :----------------- |
| `RX_DATA_L` | `rx_data_o[31:0]`  |
| `RX_DATA_R` | `rx_data_o[63:32]` |
| `TX_DATA_L` | `tx_data_i[31:0]`  |
| `TX_DATA_R` | `tx_data_i[63:32]` |

</td>
<td valign="top">

**LEVEL · `0x18`**

|  Bits   | Field      | Access |
| :-----: | :--------- | :----- |
| `31:13` | Reserved   | —      |
| `12:8`  | `RX_LEVEL` | RO     |
|  `7:5`  | Reserved   | RO     |
|  `4:0`  | `TX_LEVEL` | RO     |

</td>
</tr>
<tr>
<td valign="top">

**STATUS · `0x1C`**

|  Bits  | Field          | Access |
| :----: | :------------- | :----- |
| `31:8` | Reserved       | —      |
|  `7`   | `RX_SYNC`      | RO     |
|  `6`   | `TX_SYNC`      | RO     |
|  `5`   | `RX_EMPTY`     | RO     |
|  `4`   | `RX_FULL`      | RO     |
|  `3`   | `TX_EMPTY`     | RO     |
|  `2`   | `TX_FULL`      | RO     |
|  `1`   | `RX_OVERFLOW`  | RO     |
|  `0`   | `TX_UNDERFLOW` | RO     |

</td>
<td valign="top">

**Width encoding**

| Code  | Sample (bits) | Slot (bits) |
| :---: | :------------ | :---------- |
| `00`  | 16            | 16          |
| `01`  | 24            | 24          |
| `10`  | 32            | 32          |
| `11`  | Reserved      | Reserved    |

</td>
</tr>
</table>

