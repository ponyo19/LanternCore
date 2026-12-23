# Memories

OBI slave memories used by the core and the SoC.

| Module        | File                  | Description |
|---------------|-----------------------|-------------|
| `mem_obi_rom` | `rtl/mem_obi_rom.sv`  | Instruction ROM on the OBI instruction bus, initialised with `$readmemh(ROM_FILE)` |
| `mem_obi_ram` | `rtl/mem_obi_ram.sv`  | Data RAM on the OBI data bus, byte-enable writes |

Filelist: `memory_hw.f` (needs `obi_hw.f` and `lc_hw.f` first).
