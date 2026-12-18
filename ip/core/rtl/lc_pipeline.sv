// Pipeline for LanternCore
//
// 3 stages: IF -> ID -> EX. Write-back happens at the end of EX.
//
// IF  : PC + fetch control. At most one fetch is in flight (requested but not
//       yet taken into IF/ID). A new request may be issued in the same cycle
//       the pending response is taken, so a 1-cycle memory gives 1 IPC.
// ID  : decode + regfile read. The EX result is bypassed into ID, because the
//       regfile is written on the same clock edge that ID moves into EX.
//       The LSU request is also issued from ID (address = rs1 + imm via a
//       dedicated adder, wdata = rs2, both after the bypass), gated by !flush.
// EX  : ALU, branch resolution, LSU response (mem_o), write-back.
//
// Taken branch/jump in EX -> flush:
//   - IF/ID and the instruction in ID are squashed.
//   - pc_reg is loaded with the target; no fetch is issued in the flush cycle.
//   - A fetch still in flight is dropped: its response is accepted and
//     discarded (if_drop), then fetching restarts at the target.
//
// IF handshake (pipeline <-> lc_if):
//   request : if_re_o && if_ready_i     (if_ready_i = request accepted, i.e. OBI gnt)
//   response: if_done_i && if_ready_o   (if_ready_o = IF/ID takes or drops it)
// LSU handshake (pipeline <-> lc_lsu):
//   request : (lsu_re_o || lsu_we_o) && lsu_ready_i   -- issued from ID
//   response: lsu_done_i (one per accepted request)   -- consumed in EX
module lc_pipeline
    import lc_pkg::*;
(
    input logic clk_i,
    input logic rst_ni,

    output logic    err_o,
    output lc_err_t err_type_o,

    // --------------------------------------------------
    // IF
    // --------------------------------------------------
    output  logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] if_pc_o,
    output  logic if_re_o,
    output  logic if_ready_o,       // IF/ID ready to accept data
    input   logic if_ready_i,       // IF accepts the request this cycle
    input   logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] if_instr_i,
    input   logic if_done_i, if_err_i,

    // --------------------------------------------------
    // LSU
    // --------------------------------------------------
    output  logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] lsu_addr_o,
    output  logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] lsu_wdata_o,

    input   logic    lsu_ready_i,   // LSU accepts the request this cycle
    input   logic    lsu_done_i,
    input   logic    lsu_err_i,
    input   lc_err_t lsu_err_type_i,

    // Memory read signals
    output  logic lsu_re_o,
    output  logic lsu_mem_unsigned_o,
    input   logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] lsu_data_i,

    // Memory write signals
    output  logic lsu_we_o,

    // Memory access size
    output  lc_mem_size_t lsu_mem_size_o
);
    // ==================================================
    // Declarations
    // ==================================================
    // Program counter / fetch state
    logic [31:0]    pc_reg;             // Address of the next fetch request
    logic [31:0]    pc_next;
    logic           if_pend;            // A fetch is in flight (requested, not yet taken)
    logic [31:0]    if_pend_pc;         // PC of the in-flight fetch
    logic           if_drop;            // In-flight fetch is wrong-path: discard its response

    // Pipeline registers
    lc_if_id_t      if_id_reg;          // IF/ID stage
    logic           if_id_valid_reg;    // 1 = valid; 0 = bubble
    lc_id_ex_t      id_ex_reg;          // ID/EX stage
    logic           id_ex_valid_reg;    // 1 = valid; 0 = bubble

    // Global control signals
    logic           stall_if;           // IF delivers no instruction to IF/ID this cycle
    logic           stall_lsu;          // ID load/store request not accepted by the LSU
    logic           stall_ex;           // EX load/store waiting for lsu_done_i
    logic           flush;              // Taken branch/jump in EX
    logic           ex_done;            // EX instruction completes this cycle
    logic           ex_ready;           // ID/EX can load this cycle
    logic           id_fire;            // ID instruction moves into EX

    // IF
    logic           if_fire;            // Fetch request accepted
    logic           if_consume;         // Fetch response accepted (taken or dropped)
    logic           if_take;            // Fetch response written into IF/ID

    // ID
    logic [4:0]     id_rs1_addr;
    logic [4:0]     id_rs2_addr;
    logic [31:0]    id_rf_rs1;          // RS1 from regfile
    logic [31:0]    id_rf_rs2;          // RS2 from regfile
    logic [31:0]    id_rs1;             // Selected RS1 (after bypass)
    logic [31:0]    id_rs2;             // Selected RS2 (after bypass)
    logic           id_is_mem;          // ID holds a valid load/store
    logic           id_bypass_rs1;      // 1 = take RS1 from EX write-back
    logic           id_bypass_rs2;      // 1 = take RS2 from EX write-back
    logic [4:0]     id_rd_addr;
    logic [31:0]    id_imm;
    lc_ctrl_t       id_ctrl;
    lc_id_ex_t      id_ex_next;

    /* verilator lint_off UNUSEDSIGNAL */
    // TODO: Define what to do with these (FENCE is a NOP for now)
    logic           id_fence, id_ecall, id_ebreak;
    logic           id_illegal;
    /* verilator lint_on UNUSEDSIGNAL */

    // EX
    logic [31:0]    alu_op_a;
    logic [31:0]    alu_op_b;
    logic [31:0]    alu_result;
    logic           alu_eq;
    logic           alu_lt;
    logic           alu_ltu;

    logic [31:0]    branch_pc;          // Branch target PC address
    logic           branch_sl;          // Branch taken

    logic           ex_is_mem;          // EX holds a load/store (request already accepted)

    logic           wb_we;              // Regfile write enable
    logic [4:0]     wb_rd_addr;         // Target writeback register
    logic [31:0]    wb_rd_data;         // Write-back data: alu_o / mem_o

    // ==================================================
    // IF
    // ==================================================
    // IF/ID can take a new instruction if it is empty or its instruction moves on.
    // While dropping (or flushing) the response is always accepted and discarded.
    assign if_ready_o = if_drop || flush || !if_id_valid_reg || (ex_ready && !stall_lsu);
    assign if_consume = if_done_i && if_ready_o;
    assign if_take    = if_consume && !if_drop && !flush;
    assign stall_if   = !if_take;

    // Keep at most one fetch in flight. No request in the flush cycle, so the
    // target address comes from a register, not from the EX path.
    assign if_re_o   = rst_ni && !flush && (!if_pend || if_consume);
    assign if_pc_o   = pc_reg;
    assign if_fire   = if_re_o && if_ready_i;

    // Next fetch address: branch target on flush, +4 once the current
    // address is accepted by IF, otherwise hold.
    assign pc_next = flush     ? branch_pc      :
                     if_fire   ? pc_reg + 32'd4 :
                                 pc_reg;

    always_ff @(posedge clk_i) begin : fetch_state
        if (!rst_ni) begin
            pc_reg     <= LC_CONFIG_DEFAULT.BOOT_ADDR;
            if_pend    <= 1'b0;
            if_pend_pc <= '0;
            if_drop    <= 1'b0;
        end else if (flush) begin
            pc_reg  <= pc_next;
            if_pend <= if_pend && !if_consume;
            if_drop <= if_pend && !if_consume;
        end else begin
            pc_reg <= pc_next;

            if (if_fire) begin
                if_pend_pc <= pc_reg;
                if_pend    <= 1'b1;
            end else if (if_consume) begin
                if_pend    <= 1'b0;
            end

            if (if_consume) begin
                if_drop    <= 1'b0;
            end
        end
    end

    always_ff @(posedge clk_i) begin : if_id_stage
        if (!rst_ni) begin
            if_id_valid_reg <= 1'b0;
            if_id_reg       <= '0;
        end else if (flush) begin
            if_id_valid_reg <= 1'b0;
        end else if (!stall_if) begin
            if_id_valid_reg <= 1'b1;
            if_id_reg.pc    <= if_pend_pc;
            if_id_reg.instr <= if_instr_i;
        end else if (id_fire) begin
            if_id_valid_reg <= 1'b0;
        end
    end

    // ==================================================
    // ID
    // ==================================================
    lc_decoder #(
        .g_LC_CONFIG(LC_CONFIG_DEFAULT)
    ) u_decoder (
        .instr_i        (if_id_reg.instr),

        // To regfile
        .rs1_addr_o     (id_rs1_addr),
        .rs2_addr_o     (id_rs2_addr),

        // To ID/EX
        .rd_addr_o      (id_rd_addr),
        .rd_we_o        (id_ctrl.rd_we),
        .imm_o          (id_imm),

        .alu_op_o       (id_ctrl.alu_op),
        .op_a_sel_o     (id_ctrl.op_a_sel),
        .op_b_sel_o     (id_ctrl.op_b_sel),

        .mem_re_o       (id_ctrl.mem_re),
        .mem_we_o       (id_ctrl.mem_we),
        .mem_size_o     (id_ctrl.mem_size),
        .mem_unsigned_o (id_ctrl.mem_unsigned),

        .wb_sel_o       (id_ctrl.wb_sel),

        .branch_o       (id_ctrl.branch),
        .branch_cond_o  (id_ctrl.branch_cond),
        .jal_o          (id_ctrl.jal),
        .jalr_o         (id_ctrl.jalr),

        // System / exceptions (handling TBD)
        .fence_o        (id_fence),
        .ecall_o        (id_ecall),
        .ebreak_o       (id_ebreak),
        .illegal_o      (id_illegal)
    );

    lc_regfile #(
        .g_LC_CONFIG(LC_CONFIG_DEFAULT)
    ) u_regfile (
        .clk_i      (clk_i),
        .re_rs1_i   (1'b1),
        .re_rs2_i   (1'b1),
        .rs1_addr_i (id_rs1_addr),
        .rs2_addr_i (id_rs2_addr),
        .rs1_data_o (id_rf_rs1),
        .rs2_data_o (id_rf_rs2),
        .wr_en_i    (wb_we),
        .wr_addr_i  (wb_rd_addr),
        .wr_data_i  (wb_rd_data)
    );

    // Bypass: EX writes the regfile on the same edge ID moves into EX.
    // wb_we already excludes x0.
    assign id_bypass_rs1 = wb_we && (wb_rd_addr == id_rs1_addr);
    assign id_bypass_rs2 = wb_we && (wb_rd_addr == id_rs2_addr);

    assign id_rs1 = id_bypass_rs1 ? wb_rd_data : id_rf_rs1;
    assign id_rs2 = id_bypass_rs2 ? wb_rd_data : id_rf_rs2;

    // LSU request from ID. Issued only when ID can move into EX this cycle,
    // so an accepted request always advances (no double issue).
    assign id_is_mem = if_id_valid_reg && (id_ctrl.mem_re || id_ctrl.mem_we);

    assign lsu_addr_o         = id_rs1 + id_imm;
    assign lsu_wdata_o        = id_rs2;
    assign lsu_re_o           = id_is_mem && id_ctrl.mem_re && !flush && ex_ready;
    assign lsu_we_o           = id_is_mem && id_ctrl.mem_we && !flush && ex_ready;
    assign lsu_mem_size_o     = id_ctrl.mem_size;
    assign lsu_mem_unsigned_o = id_ctrl.mem_unsigned;

    assign stall_lsu = id_is_mem && !lsu_ready_i;

    always_comb begin
        id_ex_next         = '0;
        id_ex_next.pc      = if_id_reg.pc;
        id_ex_next.rs1     = id_rs1;
        id_ex_next.rs2     = id_rs2;
        id_ex_next.imm     = id_imm;
        id_ex_next.rd_addr = id_rd_addr;
        id_ex_next.ctrl    = id_ctrl;
    end

    assign id_fire = if_id_valid_reg && ex_ready && !stall_lsu && !flush;

    always_ff @(posedge clk_i) begin : id_ex_stage
        if (!rst_ni) begin
            id_ex_valid_reg <= 1'b0;
            id_ex_reg       <= '0;
        end else if (ex_ready) begin
            id_ex_valid_reg <= id_fire;
            id_ex_reg       <= id_ex_next;
        end
    end

    // ==================================================
    // EX
    // ==================================================
    always_comb begin
        unique case (id_ex_reg.ctrl.op_a_sel)
            OPA_RS1: alu_op_a = id_ex_reg.rs1;
            OPA_PC:  alu_op_a = id_ex_reg.pc;
            default: alu_op_a = '0;             // OPA_ZERO
        endcase
        unique case (id_ex_reg.ctrl.op_b_sel)
            OPB_IMM: alu_op_b = id_ex_reg.imm;
            OPB_4:   alu_op_b = 32'd4;              // return address PC+4
            default: alu_op_b = id_ex_reg.rs2;      // OPB_RS2
        endcase
    end

    lc_alu #(
        .g_LC_CONFIG(LC_CONFIG_DEFAULT)
    ) u_alu (
        .op_a_i       (alu_op_a),
        .op_b_i       (alu_op_b),
        .alu_op_i     (id_ex_reg.ctrl.alu_op),
        .alu_result_o (alu_result),
        .eq_o         (alu_eq),
        .lt_o         (alu_lt),
        .ltu_o        (alu_ltu)
    );

    lc_branch_unit #(
        .g_LC_CONFIG(LC_CONFIG_DEFAULT)
    ) u_branch (
        .branch_i      (id_ex_reg.ctrl.branch),
        .jal_i         (id_ex_reg.ctrl.jal),
        .jalr_i        (id_ex_reg.ctrl.jalr),
        .branch_cond_i (id_ex_reg.ctrl.branch_cond),
        .eq_i          (alu_eq),
        .lt_i          (alu_lt),
        .ltu_i         (alu_ltu),
        .offset_i      (id_ex_reg.imm),
        .rs1_data_i    (id_ex_reg.rs1),
        .pc_i          (id_ex_reg.pc),
        .branch_pc_o   (branch_pc),
        .branch_sl_o   (branch_sl)
    );

    assign flush = id_ex_valid_reg && branch_sl;

    // LSU response: the request was accepted in ID, EX waits for the data
    assign ex_is_mem = id_ex_valid_reg && (id_ex_reg.ctrl.mem_re || id_ex_reg.ctrl.mem_we);
    assign ex_done   = !ex_is_mem || lsu_done_i;
    assign stall_ex  = id_ex_valid_reg && !ex_done;
    assign ex_ready  = !stall_ex;                       // ID/EX can load

    // Write-back
    // TODO: suppress write-back on a faulting load once traps are defined
    assign wb_rd_addr = id_ex_reg.rd_addr;
    assign wb_we      = id_ex_valid_reg && ex_done && id_ex_reg.ctrl.rd_we && (wb_rd_addr != 5'd0);

    assign wb_rd_data = (id_ex_reg.ctrl.wb_sel == WB_MEM) ? lsu_data_i : alu_result;

    // ==================================================
    // Errors
    // TODO: replace with traps. For now: raw error pulse, pipeline keeps going.
    // ==================================================
    assign err_o      = (ex_is_mem && lsu_done_i && lsu_err_i) || (if_take && if_err_i);
    assign err_type_o = lsu_err_type_i;

endmodule
