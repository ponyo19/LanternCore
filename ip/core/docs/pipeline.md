# `lc_pipeline` — LanternCore Pipeline
 
Single-issue, in-order RV32I pipeline. Contains IF, ID, EX/MEM/WB stages,
hazard/forwarding logic. The IF and LSU live
outside this module and are connected at core top (`lc_core`).

3 stages: IF -> ID -> EX. Write-back happens at the end of EX.

- IF  : PC + fetch control. At most one fetch is in flight (requested but not
      yet taken into IF/ID). A new request may be issued in the same cycle
      the pending response is taken, so a 1-cycle memory gives 1 IPC.
- ID  : decode + regfile read. The EX result is bypassed into ID, because the
      regfile is written on the same clock edge that ID moves into EX.
      The LSU request is also issued from ID (address = rs1 + imm via a
      dedicated adder, wdata = rs2, both after the bypass), gated by !flush.
- EX  : ALU, branch resolution, LSU response (mem_o), write-back.
  
## Parameters
 
| Name        | Default        | Description                       |
|-------------|----------------|-----------------------------------|
| `BOOT_ADDR` | `32'h0000_1000`| Reset PC                        |
 
## Interfaces

### Clock, reset and errors

| Signal       | Dir | Type / Width | Description |
|--------------|-----|--------------|-------------|
| `clk_i`      | in  | 1            | Clock |
| `rst_ni`     | in  | 1            | Synchronous reset, active low |
| `err_o`      | out | 1            | Error pulse: load/store error in EX, or fetch error on an instruction taken into IF/ID |
| `err_type_o` | out | `lc_err_t`   | Error type (`LSU_MISALIGNED_ERR`, `LSU_BUS_ERR`), valid with `err_o` |

### IF interface (to `lc_if`)

| Signal       | Dir | Type / Width | Description |
|--------------|-----|--------------|-------------|
| `if_pc_o`    | out | 32           | Fetch address (`pc_reg`) |
| `if_re_o`    | out | 1            | Fetch request |
| `if_ready_i` | in  | 1            | IF accepts the request this cycle (`lc_if.ready_o`). Handshake: `if_re_o && if_ready_i` |
| `if_instr_i` | in  | 32           | Fetched instruction, valid with `if_done_i` |
| `if_done_i`  | in  | 1            | Fetched instruction available |
| `if_err_i`   | in  | 1            | Fetch bus error, valid with `if_done_i` |
| `if_ready_o` | out | 1            | IF/ID ready to accept data (`lc_if.ready_i`). Handshake: `if_done_i && if_ready_o` |

**IF handshake (pipeline <-> lc_if):**
- request : if_re_o && if_ready_i     (if_ready_i = request accepted, i.e. OBI gnt)
- response: if_done_i && if_ready_o   (if_ready_o = IF/ID takes or drops it)

### LSU interface (to `lc_lsu`)

Request is issued from ID, response is consumed in EX.

| Signal               | Dir | Type / Width    | Description |
|----------------------|-----|-----------------|-------------|
| `lsu_addr_o`         | out | 32              | Access address, `rs1 + imm` |
| `lsu_wdata_o`        | out | 32              | Store data, `rs2` |
| `lsu_re_o`           | out | 1               | Load request |
| `lsu_we_o`           | out | 1               | Store request |
| `lsu_mem_size_o`     | out | `lc_mem_size_t` | Access size (`MEM_B`, `MEM_H`, `MEM_W`) |
| `lsu_mem_unsigned_o` | out | 1               | Zero-extend load data (LBU, LHU) |
| `lsu_ready_i`        | in  | 1               | LSU accepts the request this cycle. Handshake: `(lsu_re_o \|\| lsu_we_o) && lsu_ready_i` |
| `lsu_done_i`         | in  | 1               | Access complete, one pulse per accepted request |
| `lsu_data_i`         | in  | 32              | Load data, sign/zero-extended, valid with `lsu_done_i` |
| `lsu_err_i`          | in  | 1               | Access error, valid with `lsu_done_i` |
| `lsu_err_type_i`     | in  | `lc_err_t`      | Error type, valid with `lsu_err_i` |

**LSU handshake (pipeline <-> lc_lsu):**
- request : (lsu_re_o || lsu_we_o) && lsu_ready_i   -- issued from ID
- response: lsu_done_i (one per accepted request)   -- consumed in EX
 
## Flush
Taken branch/jump in EX -> flush:
  - IF/ID and the instruction in ID are squashed.
  - pc_reg is loaded with the target; no fetch is issued in the flush cycle.
  - A fetch still in flight is dropped: its response is accepted and
    discarded (if_drop), then fetching restarts at the target.

- Priority: flush > stall_if

## Stall
| Initiator       | Hold               | Bubble into |
|-----------------|--------------------|-------------|
| IF              | PC                 | IF/ID       |
| LSU             | PC, IF/ID, ID/EX   | (gate rf_we)|
- Priority: stall_lsu > stall_if
- LSU bus FSM completes accepted transactions independent of stalls
- A bubble deassert corresponding stages `valid` signals

## Hazards
 
| Hazard          | Handling                         | Penalty   |
|-----------------|----------------------------------|-----------|
| RAW (ALU→ALU)   | Forward EX/MEM, MEM/WB → EX      | 0 cycles  |
| LSU not ready   | Stall MEM and upstream           | variable  |
 
## Verification
- _TODO_: testbench location, ISA tests (riscv-tests / riscv-arch-test), how to run.
 
## Open items
- _TODO_: Trap handling
- _TODO_: CSRs
 