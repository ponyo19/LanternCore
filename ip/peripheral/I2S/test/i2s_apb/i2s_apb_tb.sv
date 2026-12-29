module i2s_apb_tb
    import apb_pkg::*;
(
    input  logic clk_i,
    input  logic rst_ni,

    input  apb_addr_t      paddr,
    input  logic [2:0]     pprot,
    input  logic           psel,
    input  logic           penable,
    input  logic           pwrite,
    input  apb_data_t      pwdata,
    input  apb_strb_t      pstrb,

    // APB response
    output logic           pready,
    output apb_data_t      prdata,
    output logic           pslverr,

    // External I2S
    input  logic sd_i,
    output logic sd_o,
    output logic ws_o,
    output logic bclk_o,
    
    // Debug
    input logic loop_en
);

apb_req_t  apb_req;
apb_resp_t apb_resp;

assign apb_req.paddr   = paddr;
assign apb_req.pprot   = pprot;
assign apb_req.psel    = psel;
assign apb_req.penable = penable;
assign apb_req.pwrite  = pwrite;
assign apb_req.pwdata  = pwdata;
assign apb_req.pstrb   = pstrb;

assign pready  = apb_resp.pready;
assign prdata  = apb_resp.prdata;
assign pslverr = apb_resp.pslverr;

logic sd_int;
assign sd_int = loop_en ? sd_o : sd_i;


i2s_apb u_i2s_apb (
    .clk_i      (clk_i),
    .rst_ni     (rst_ni),

    .apb_req_i  (apb_req),
    .apb_resp_o (apb_resp),

    .sd_i       (sd_int),
    .sd_o       (sd_o),
    .ws_o       (ws_o),
    .bclk_o     (bclk_o)
);

endmodule