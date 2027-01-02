// Only the OBI and external I2S pins are visible to the Python tests.
module subsystem_tb (
    input  logic        clk_i,
    input  logic        rst_ni,

    input  logic                             obi_req_i,
    input  logic [obi_pkg::ADDR_WIDTH-1:0]   obi_addr_i,
    input  logic                             obi_we_i,
    input  logic [obi_pkg::DATA_WIDTH/8-1:0] obi_be_i,
    input  logic [obi_pkg::DATA_WIDTH-1:0]   obi_wdata_i,
    output logic                             obi_gnt_o,
    output logic                             obi_rvalid_o,
    output logic [obi_pkg::DATA_WIDTH-1:0]   obi_rdata_o,
    output logic                             obi_err_o,

    input  logic        loop_en,
    input  logic        sd_i,
    output logic        sd_o,
    output logic        ws_o,
    output logic        bclk_o
);
    obi_if obi();

    assign obi.req               = obi_req_i;
    assign obi.req_payload.addr  = obi_addr_i;
    assign obi.req_payload.we    = obi_we_i;
    assign obi.req_payload.be    = obi_be_i;
    assign obi.req_payload.wdata = obi_wdata_i;
    assign obi.rready            = 1'b1;

    assign obi_gnt_o    = obi.gnt;
    assign obi_rvalid_o = obi.rvalid;
    assign obi_rdata_o  = obi.resp_payload.rdata;
    assign obi_err_o    = obi.resp_payload.err;

    obi_periph_subsystem u_dut (
        .clk_i  (clk_i),
        .rst_ni (rst_ni),
        .obi    (obi),
        .sd_i   (loop_en ? sd_o : sd_i),
        .sd_o   (sd_o),
        .ws_o   (ws_o),
        .bclk_o (bclk_o)
    );
endmodule
