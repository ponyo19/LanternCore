// cocotb wrapper for obi_demux: plain signals on both sides (cocotb can't drive interfaces)
module demux_tb
    import obi_pkg::*;
#(
    parameter int unsigned N_S = 3
) (
    input  logic                         clk_i,
    input  logic                         rst_ni,

    // Manager side (driven by the cocotb manager)
    input  logic [N_S-1:0]               select_i,
    input  logic                         m_req,
    input  logic                         m_rready,
    input  logic [ADDR_WIDTH-1:0]        m_addr,
    input  logic                         m_we,
    input  logic [DATA_WIDTH/8-1:0]      m_be,
    input  logic [DATA_WIDTH-1:0]        m_wdata,
    output logic                         m_gnt,
    output logic                         m_rvalid,
    output logic [DATA_WIDTH-1:0]        m_rdata,
    output logic                         m_err,

    // Subordinate side (driven by the cocotb subordinate models)
    output logic [N_S-1:0]               s_req,
    output logic [N_S-1:0]               s_rready,
    output logic [N_S-1:0][ADDR_WIDTH-1:0]   s_addr,
    output logic [N_S-1:0]                   s_we,
    output logic [N_S-1:0][DATA_WIDTH/8-1:0] s_be,
    output logic [N_S-1:0][DATA_WIDTH-1:0]   s_wdata,
    input  logic [N_S-1:0]               s_ready,      // model is willing to grant this cycle
    output logic [N_S-1:0]               s_gnt,        // = s_req & s_ready (combinational grant)
    input  logic [N_S-1:0]               s_rvalid,
    input  logic [N_S-1:0][DATA_WIDTH-1:0]   s_rdata,
    input  logic [N_S-1:0]               s_err
);

    obi_if mng ();
    obi_if sub [N_S] ();

    assign mng.req          = m_req;
    assign mng.rready       = m_rready;
    assign mng.req_payload  = '{addr: m_addr, we: m_we, be: m_be, wdata: m_wdata};
    assign m_gnt            = mng.gnt;
    assign m_rvalid         = mng.rvalid;
    assign m_rdata          = mng.resp_payload.rdata;
    assign m_err            = mng.resp_payload.err;

    for (genvar j = 0; j < N_S; j++) begin : g_sub
        assign s_req[j]               = sub[j].req;
        assign s_rready[j]            = sub[j].rready;
        assign s_addr[j]              = sub[j].req_payload.addr;
        assign s_we[j]                = sub[j].req_payload.we;
        assign s_be[j]                = sub[j].req_payload.be;
        assign s_wdata[j]             = sub[j].req_payload.wdata;
        assign s_gnt[j]               = sub[j].req && s_ready[j];
        assign sub[j].gnt             = s_gnt[j];
        assign sub[j].rvalid          = s_rvalid[j];
        assign sub[j].resp_payload    = '{rdata: s_rdata[j], err: s_err[j]};
    end

    obi_demux #(
        .N_S (N_S)
    ) u_demux (
        .clk_i    (clk_i),
        .rst_ni   (rst_ni),
        .select_i (select_i),
        .mng      (mng),
        .sub      (sub)
    );

endmodule
