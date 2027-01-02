# Peripheral Subsystem

Peripheral integration for the LanternCore RISC-V SoC using
an APB-based peripheral interconnect and a reusable register
architecture.

## Architecture

<p align="center">
    <img src="docs/peripheral_subsystem_architecture.png" width="700">
</p>

## Specs
- 32-bit address and data buses.
  
- 4 KiB peripheral address space.
  
- Up to 16 peripheral slots.
  
- 256 bytes allocated per peripheral.
  
- Byte-addressable, with word-aligned registers.
    
## Address mapping

The subsystem uses the lower 12 address bits for peripheral and
register selection.

| Address bits | Width | Description                |
| :----------: | :---: | -------------------------- |
|  `[31:12]`   |  20   | SoC-level address decoding |
|   `[11:8]`   |   4   | Peripheral selection       |
|   `[7:0]`    |   8   | Register selection         |

### Peripheral allocation

All offsets are relative to the peripheral subsystem base address.

| Start offset | End offset | Peripheral | Status      |
| :----------: | :--------: | ---------- | ----------- |
|   `0x000`    |  `0x0FF`   | UART       | Unmapped    |
|   `0x100`    |  `0x1FF`   | I²S        | Implemented |
|   `0x300`    |  `0xFFF`   | SPI        | Unmapped    |

## References
- [PULP Platform — APB](https://github.com/pulp-platform/apb)
- [PULP Platform — OBI](https://github.com/pulp-platform/obi)
- [PULP Platform — Register Interface](https://github.com/pulp-platform/register_interface)
- [lowRISC — Register Generator](https://opentitan.org/book/util/reggen/index.html)
