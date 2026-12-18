// Top-level module for LanternCore IP Core
module lc_core
    import lc_pkg::*;
    import obi_pkg::*;
#(
    parameter lc_config_t g_LC_CONFIG = LC_CONFIG_DEFAULT
) (
    input logic     clk_i,
    input logic     rst_ni,

    output logic    err_o,
    output lc_err_t err_type_o,

    // OBI port IF
    input  logic if_obi_gnt_i, if_obi_rvalid_i,
    output logic if_obi_req_o, if_obi_rready_o,

    input  obi_inst_resp_t if_obi_resp_payload_i,
    output obi_inst_req_t  if_obi_req_payload_o,

    // OBI port LSU
    input  logic lsu_obi_gnt_i, lsu_obi_rvalid_i,
    output logic lsu_obi_req_o, lsu_obi_rready_o,

    input  obi_data_resp_t lsu_obi_resp_payload_i,
    output obi_data_req_t  lsu_obi_req_payload_o
);

    // Pipeline <-> IF
    logic [g_LC_CONFIG.DATA_WIDTH-1:0] if_pc;
    logic [g_LC_CONFIG.DATA_WIDTH-1:0] if_instr;
    logic           if_re;
    logic           if_req_ready;       // lc_if.ready_o:  request accepted
    logic           if_rsp_ready;       // pipeline.if_ready_o: IF/ID takes instr
    logic           if_done;
    logic           if_err;

    // Pipeline <-> LSU
    logic [g_LC_CONFIG.DATA_WIDTH-1:0] lsu_addr;
    logic [g_LC_CONFIG.DATA_WIDTH-1:0] lsu_wdata;
    logic [g_LC_CONFIG.DATA_WIDTH-1:0] lsu_rdata;
    logic           lsu_ready;
    logic           lsu_done;
    logic           lsu_err;
    lc_err_t        lsu_err_type;
    logic           lsu_re;
    logic           lsu_we;
    logic           lsu_mem_unsigned;
    lc_mem_size_t   lsu_mem_size;

    lc_pipeline u_pipeline (
        .clk_i              (clk_i),
        .rst_ni             (rst_ni),

        .err_o              (err_o),
        .err_type_o         (err_type_o),

        // IF
        .if_pc_o            (if_pc),
        .if_re_o            (if_re),
        .if_ready_o         (if_rsp_ready),
        .if_ready_i         (if_req_ready),
        .if_instr_i         (if_instr),
        .if_done_i          (if_done),
        .if_err_i           (if_err),

        // LSU
        .lsu_addr_o         (lsu_addr),
        .lsu_wdata_o        (lsu_wdata),
        .lsu_ready_i        (lsu_ready),
        .lsu_done_i         (lsu_done),
        .lsu_err_i          (lsu_err),
        .lsu_err_type_i     (lsu_err_type),
        .lsu_re_o           (lsu_re),
        .lsu_mem_unsigned_o (lsu_mem_unsigned),
        .lsu_data_i         (lsu_rdata),
        .lsu_we_o           (lsu_we),
        .lsu_mem_size_o     (lsu_mem_size)
    );

    lc_if u_if (
        .clk_i              (clk_i),
        .rst_ni             (rst_ni),
        .re_i               (if_re),
        .pc_i               (if_pc),
        .ready_i            (if_rsp_ready),
        .ready_o            (if_req_ready),
        .instr_o            (if_instr),
        .done_o             (if_done),
        .err_o              (if_err),

        .obi_gnt_i          (if_obi_gnt_i),
        .obi_rvalid_i       (if_obi_rvalid_i),
        .obi_req_o          (if_obi_req_o),
        .obi_rready_o       (if_obi_rready_o),
        .obi_resp_payload_i (if_obi_resp_payload_i),
        .obi_req_payload_o  (if_obi_req_payload_o)
    );

    lc_lsu u_lsu (
        .clk_i              (clk_i),
        .rst_ni             (rst_ni),
        .addr_i             (lsu_addr),
        .wdata_i            (lsu_wdata),
        .ready_o            (lsu_ready),
        .done_o             (lsu_done),
        .err_o              (lsu_err),
        .err_type_o         (lsu_err_type),
        .re_i               (lsu_re),
        .mem_unsigned_i     (lsu_mem_unsigned),
        .data_o             (lsu_rdata),
        .we_i               (lsu_we),
        .mem_size_i         (lsu_mem_size),

        .obi_gnt_i          (lsu_obi_gnt_i),
        .obi_rvalid_i       (lsu_obi_rvalid_i),
        .obi_req_o          (lsu_obi_req_o),
        .obi_rready_o       (lsu_obi_rready_o),
        .obi_resp_payload_i (lsu_obi_resp_payload_i),
        .obi_req_payload_o  (lsu_obi_req_payload_o)
    );

endmodule
