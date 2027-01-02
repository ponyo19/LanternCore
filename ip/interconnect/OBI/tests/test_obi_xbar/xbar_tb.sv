// cocotb wrapper for obi_xbar: plain signals on both sides (cocotb can't drive interfaces).
// Manager i and subordinate j signals are packed: bit/field [i] or [j].
module xbar_tb
    import obi_pkg::*;
#(
    parameter int unsigned N_M = 2,
    parameter int unsigned N_S = 3,
    // Test map: [0] IMEM-like 4 KiB, [1] DMEM-like 4 KiB, [2] APB-like 64 KiB
    parameter obi_addr_region_t [N_S-1:0] ADDR_MAP = '{
        '{base: 32'h1000_0000, size: 32'h0001_0000},
        '{base: 32'h0001_0000, size: 32'h0000_1000},
        '{base: 32'h0000_1000, size: 32'h0000_1000}
    },
    // Manager 0 (IF-like) only reaches sub 0; manager 1 (LSU-like) reaches everything
    parameter logic [N_M-1:0][N_S-1:0] CONNECT = '{3'b111, 3'b001}
) (
    input  logic                                clk_i,
    input  logic                                rst_ni,

    // Manager side (driven by the cocotb managers)
    input  logic [N_M-1:0]                      m_req,
    input  logic [N_M-1:0]                      m_rready,
    input  logic [N_M-1:0][ADDR_WIDTH-1:0]      m_addr,
    input  logic [N_M-1:0]                      m_we,
    input  logic [N_M-1:0][DATA_WIDTH/8-1:0]    m_be,
    input  logic [N_M-1:0][DATA_WIDTH-1:0]      m_wdata,
    output logic [N_M-1:0]                      m_gnt,
    output logic [N_M-1:0]                      m_rvalid,
    output logic [N_M-1:0][DATA_WIDTH-1:0]      m_rdata,
    output logic [N_M-1:0]                      m_err,

    // Subordinate side (driven by the cocotb subordinate models)
    output logic [N_S-1:0]                      s_req,
    output logic [N_S-1:0]                      s_rready,
    output logic [N_S-1:0][ADDR_WIDTH-1:0]      s_addr,
    output logic [N_S-1:0]                      s_we,
    output logic [N_S-1:0][DATA_WIDTH/8-1:0]    s_be,
    output logic [N_S-1:0][DATA_WIDTH-1:0]      s_wdata,
    input  logic [N_S-1:0]                      s_ready,    // model is willing to grant this cycle
    output logic [N_S-1:0]                      s_gnt,      // = s_req & s_ready (combinational grant)
    input  logic [N_S-1:0]                      s_rvalid,
    input  logic [N_S-1:0][DATA_WIDTH-1:0]      s_rdata,
    input  logic [N_S-1:0]                      s_err
);

    obi_if mng [N_M] ();
    obi_if sub [N_S] ();

    for (genvar i = 0; i < N_M; i++) begin : g_mng
        assign mng[i].req           = m_req[i];
        assign mng[i].rready        = m_rready[i];
        assign mng[i].req_payload   = '{addr: m_addr[i], we: m_we[i], be: m_be[i], wdata: m_wdata[i]};
        assign m_gnt[i]             = mng[i].gnt;
        assign m_rvalid[i]          = mng[i].rvalid;
        assign m_rdata[i]           = mng[i].resp_payload.rdata;
        assign m_err[i]             = mng[i].resp_payload.err;
    end

    for (genvar j = 0; j < N_S; j++) begin : g_sub
        assign s_req[j]             = sub[j].req;
        assign s_rready[j]          = sub[j].rready;
        assign s_addr[j]            = sub[j].req_payload.addr;
        assign s_we[j]              = sub[j].req_payload.we;
        assign s_be[j]              = sub[j].req_payload.be;
        assign s_wdata[j]           = sub[j].req_payload.wdata;
        assign s_gnt[j]             = sub[j].req && s_ready[j];
        assign sub[j].gnt           = s_gnt[j];
        assign sub[j].rvalid        = s_rvalid[j];
        assign sub[j].resp_payload  = '{rdata: s_rdata[j], err: s_err[j]};
    end

    obi_xbar #(
        .N_M      (N_M),
        .N_S      (N_S),
        .ADDR_MAP (ADDR_MAP),
        .CONNECT  (CONNECT)
    ) u_xbar (
        .clk_i    (clk_i),
        .rst_ni   (rst_ni),
        .mng      (mng),
        .sub      (sub)
    );

endmodule
