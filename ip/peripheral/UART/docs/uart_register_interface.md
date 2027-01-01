# UART Register Interface

Register field for SystemVerilog UART controller. Support parity, oversampling and full duplex communication

## Software programming considerations

All registers are 32 bits wide and word-aligned. Offsets are in bytes from the peripheral base address.
DIVISOR = 0 is considered as clock disabled.

### Register access
- Reserved bits return zero when read and ignore writes.

- Partial writes are supported for CTRL and BAUD, including
  individual bytes of CLK_DIV.

- W1P fields generate a one-cycle pulse when written with a one
  and return zero when read.

- Reading STATUS only clears RX_OVERRUN when byte lane 0 is accessed.
  The flag takes priority over software clear.
   
- Failed transaction preserve register contents.


## Configuration

- The controller is only configurable when divisor = 0. In other word, 
  BAUD and CTRL is editable only when divisor = 0

- While CLK_DIV is nonzero, the only permitted configuration
  modification is clearing CLK_DIV without changing OVERSAMPLING.

- Software should program CLK_DIV using a single halfword
  or word write when both divisor bytes require modification.

- To change configuration, one should disabled clock, RX, TX and then modify
  as desired.

- For initial startup, one should modify the configuration then start RX, TX then divi
  the clock.

- Any violation will cause an error.

  
### TX FIFO behavior
- The write sample is 8-bit.

- Write to reserved field is ignored. Thus, only writing to
  first byte trigger a FIFO push.

- FIFO flush commands are accepted only when byte lane 2
  is enabled.

- Writing data when FIFO is full will trigger an error.


### RX FIFO behavior
- The returned read sample is 10-bit, with the first 8-bit
  being the data, 9th bit parity error, and 10th bit
  framing error.

- FIFO flush commands are accepted only when byte lane 2
  is enabled.

- A RX FIFO pop will only be triggered when the first byte 
  (the data) is accessed.

- Reading data when FIFO is empty will trigger an error.


### Error conditions

The register interface reports an access error under the following
conditions.

- Access to an unmapped register address.
- Write to a read-only register.
- Read from a write-only register.
- Violation to configuration protection.
- Write data to full FIFO.
- Read data to empty FIFO.


## Register map

All registers are 32 bits wide and word-aligned. Offsets are in bytes from the peripheral base address.

| Offset | Register    | Access |    Reset     | Description                                |
| :----: | :---------- | :----: | :----------: | :----------------------------------------- |
| `0x00` | `CTRL`      |   RW   | `0x00000000` | Enable TX and RX, and configure parity     |
| `0x04` | `BAUD`      |   RW   | `0x00000000` | Baud clock configuration                   |
| `0x08` | `RX_DATA`   |   RO   |      —       | Received samples with the data error flags |
| `0x08` | `TX_DATA`   |   WO   |      —       | Write samples                              |
| `0x0C` | `STATUS`    | RO/RC  | `0x00000014` | FIFO flags, errors                         |
| `0x10` | `OCCUPANCY` | RO/W1P | `0x00000000` | FIFO levels, FIFO flush                    |

`RO` = read-only · `WO` = write-only · `RW` = read/write · `W1P` = write one to generate a one-cycle pulse . `RC` = read to clear

### Register fields

<table>
<tr>
<td valign="top" width="33%">

**CTRL · `0x00`**

|  Bits   | Field        | Access |
| :-----: | :----------- | :----- |
| `31:10` | Reserved     | —      |
|   `9`   | `PARITY_ODD` | RW     |
|   `8`   | `PARITY_EN`  | RW     |
|  `7:2`  | Reserved     | —      |
|   `1`   | `RX_EN`      | RW     |
|   `0`   | `TX_EN`      | RW     |

</td>
<td valign="top" width="34%">

**BAUD · `0x04`**

|  Bits   | Field          | Access |
| :-----: | :------------- | :----- |
| `31:16` | `CLK_DIV`      | RW     |
| `15:1`  | Reserved       | —      |
|   `0`   | `OVERSAMPLING` | RW     |

</td>
<td valign="top" width="33%">

**Data registers · `0x08`**

|  Bits  | Field     | Access |
| :----: | :-------- | :----- |
| `31:8` | Reserved  | —      |
| `7:0`  | `TX_DATA` | WO     |

|  Bits   | Field         | Access |
| :-----: | :------------ | :----- |
| `31:10` | Reserved      | —      |
|   `9`   | `FRAMING_ERR` | RO     |
|   `8`   | `PARITY_ERR`  | RO     |
|  `7:0`  | `RX_DATA`     | RO     |

</td>
</tr>
<tr>
<td valign="top">

**STATUS · `0x0C`**

|  Bits  | Field        | Access |
| :----: | :----------- | :----- |
| `31:5` | Reserved     | —      |
|  `4`   | `RX_EMPTY`   | RO     |
|  `3`   | `RX_FULL`    | RO     |
|  `2`   | `TX_EMPTY`   | RO     |
|  `1`   | `TX_FULL`    | RO     |
|  `0`   | `RX_OVERRUN` | RC     |

</td>
<td valign="top">

**OCCUPANCY · `0x10`**

|  Bits   | Field      | Access |
| :-----: | :--------- | :----- |
| `31:18` | Reserved   | —      |
|  `17`   | `TX_FLUSH` | W1P    |
|  `16`   | `RX_FLUSH` | W1P    |
| `15:8`  | `RX_LEVEL` | RO     |
|  `7:0`  | `TX_LEVEL` | RO     |

</td>
<td valign="top">

**Oversampling encoding**

| Code  | Oversampling rate |
| :---: | :---------------- |
|  `0`  | 13                |
|  `1`  | 16                |

</td>
</tr>
</table>
