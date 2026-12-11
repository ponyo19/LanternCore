# LanternCore M1 — Load-Store Unit (`lc_lsu`)

**Goal:** Load-Store Unit that executes all load and store instructions through OBI interface. 

**Reference:** 
- RISC-V Unprivileged ISA spec, chapter 2 (RV32I).
- [OBI Protocol](https://github.com/pulp-platform/obi)

## Interface

```systemverilog
module lc_lsu 
    import lc_pkg::*;
    import obi_pkg::*;
(
    input logic clk_i,
    input logic rst_ni,

    input logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] addr_i,
    input logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] wdata_i,

    output logic ready_o    // LSU ready to accept new request
    output logic done_o,
    output logic err_o,
    output lc_err_t err_type_o,

    // Memory read signal
    input  logic re_i, 
    input  logic mem_unsigned_i,
    output logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] data_o,

    // Memory write signals
    input logic         we_i,

    // Memory access size
    input lc_mem_size_T mem_size_i,

    // OBI's interface
    input  logic obi_gnt_i, obi_rvalid_i,
    output logic obi_req_o, obi_rready_o,

    input  obi_data_resp_t obi_resp_payload_i,
    output obi_data_req_t  obi_req_payload_o
);
```
# Operations
  - The LSU shall issue a read/write request in the same cycle new read/write request is received, provided the LSU is available (`ready_o && (re_i || we_i)`).

  - LSU is available when either:
    - There is no outstanding transaction
    - The outstanding transaction asserts valid

  - Assume `re_i`, `we_i`, and all operation input signals remain stable until `req && gnt` handshake.
  - The LSU shall register `mem_size`, `mem_unsigned`, `addr[1:0]` and request type on `req && gnt`

  - In LOAD operation, the lsu shall take the correct memory value and perform sign/zero extension based on `mem_unsigned_i` and `mem_size_i`. 
  - In STORE operation, the lsu shall take the correct portion of `wdata_i` and place it in the corresponding byte lanes of the OBI write data. No sign extension shall be performed.
  
  - The lsu shall assert `done_o` for one cycle upon completion of either LOAD or STORE operation, with valid load data in the case of successful LOAD operation.
  - A misaligned access (halfword with `addr[0]`≠0, word with `addr[1:0]`≠0) shall not issue an OBI request. The LSU asserts `done_o` and `err_o` the following cycle. 

  - OBI: Max outstanding transactions: 1
  - OBI: New request cannot be accepted when waiting for rvalid
  - OBI: Is data_o is a combinational path from rdata
  
# Done when
[ ] All 8 ops (LB/LH/LW/LBU/LHU, SB/SH/SW) at every legal byte offset
[ ] Sign-boundary data (0x80, 0x7F, 0x8000, 0xFFFF…)
[x] Define custom type `lc_err_t` with values for misaligned error and bus error
[ ] Misaligned LH/LW/SH/SW → err & ` LSU_MISALIGNED_ERR`, with no OBI request issued
[ ] OBI err response → err_o & `LSU_BUS_ERR`
[ ] Random gnt delay (0–N cycles) and random rvalid latency from the memory model
[ ] Back-to-back requests
[ ] SVA: req and payload stable until gnt; done_o is a single-cycle pulse; at most one outstanding transaction
[ ] Verilator -Wall produces zero warnings, with no lint_off except ones that have a comment