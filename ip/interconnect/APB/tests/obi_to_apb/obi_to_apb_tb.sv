// Flatten the packed ports so cocotb can access each field by name.
module obi_to_apb_tb
    import obi_pkg::*;
    import apb_pkg::*;
(
    input  logic clk_i,
    input  logic rst_ni,

    input  logic obi_req_i,
    input  logic [DATA_ADDR_WIDTH-1:0] obi_addr_i,
    input  logic obi_we_i,
    input  logic [DATA_DATA_WIDTH/8-1:0] obi_be_i,
    input  logic [DATA_DATA_WIDTH-1:0] obi_wdata_i,
    output logic obi_gnt_o,
    output logic obi_rvalid_o,
    output logic [DATA_DATA_WIDTH-1:0] obi_rdata_o,
    output logic obi_err_o,

    input  apb_data_t prdata,
    input  logic pready,
    input  logic pslverr,
    output apb_addr_t paddr,
    output apb_data_t pwdata,
    output apb_strb_t pstrb,
    output logic [2:0] pprot,
    output logic psel,
    output logic penable,
    output logic pwrite
);

    obi_data_req_t  obi_req;
    obi_data_resp_t obi_resp;
    apb_req_t       apb_req;
    apb_resp_t      apb_resp;

    assign obi_req.addr  = obi_addr_i;
    assign obi_req.we    = obi_we_i;
    assign obi_req.be    = obi_be_i;
    assign obi_req.wdata = obi_wdata_i;
    assign obi_rdata_o   = obi_resp.rdata;
    assign obi_err_o     = obi_resp.err;

    assign apb_resp.prdata  = prdata;
    assign apb_resp.pready  = pready;
    assign apb_resp.pslverr = pslverr;

    assign paddr   = apb_req.paddr;
    assign pwdata  = apb_req.pwdata;
    assign pstrb   = apb_req.pstrb;
    assign pprot   = apb_req.pprot;
    assign psel    = apb_req.psel;
    assign penable = apb_req.penable;
    assign pwrite  = apb_req.pwrite;

    obi_to_apb u_dut (
        .clk_i              (clk_i),
        .rst_ni             (rst_ni),
        .obi_req_i          (obi_req_i),
        .obi_rready_i       (1'b1),
        
        .obi_req_payload_i  (obi_req),
        .obi_gnt_o          (obi_gnt_o),
        .obi_rvalid_o       (obi_rvalid_o),
        .obi_resp_payload_o (obi_resp),
        .apb_resp_i         (apb_resp),
        .apb_req_o          (apb_req)
    );
endmodule
