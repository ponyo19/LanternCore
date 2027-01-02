module reg_top_tb
    import uart_reg_pkg::*;
    import uart_pkg::*;
(
    input  logic        clk_i,
    input  logic        rst_ni,

    input  logic        we_i,
    input  logic        valid_i,
    input  logic [3:0]  strb_i,
    input  logic [31:0] addr_i,
    input  logic [31:0] wdata_i,
    output logic  [31:0] rdata_o,
    output logic         error_o,
    output logic         ready_o,

    input  logic        tx_full_i,
    input  logic        tx_empty_i,
    input  logic        rx_full_i,
    input  logic        rx_empty_i,
    input  logic        rx_overrun_i,
    input  logic [UART_FIFO_LEVEL_W-1:0] tx_level_i,
    input  logic [UART_FIFO_LEVEL_W-1:0] rx_level_i,
    input  logic        tx_ready_i,
    input  logic [7:0]  rx_data_i,
    input  logic        rx_parity_error_i,
    input  logic        rx_framing_error_i,
    input  logic        rx_valid_i,

    output logic         tx_en_o,
    output logic         rx_en_o,
    output logic         parity_en_o,
    output logic         parity_odd_o,
    output logic         tx_flush_o,
    output logic         rx_flush_o,
    output os_t          os_o,
    output logic  [15:0] clk_div_o,
    output logic  [7:0]  tx_data_o,
    output logic         tx_valid_o,
    output logic         rx_ready_o
);
    reg_pkg::reg_req_t         req;
    reg_pkg::reg_resp_t        resp;
    uart_reg_pkg::uart_hw2reg_t hw2reg;
    uart_reg_pkg::uart_reg2hw_t reg2hw;

    assign req.we    = we_i;
    assign req.valid = valid_i;
    assign req.strb  = strb_i;
    assign req.addr  = addr_i;
    assign req.wdata = wdata_i;

    assign rdata_o = resp.rdata;
    assign error_o = resp.error;
    assign ready_o = resp.ready;

    assign hw2reg.tx_full               = tx_full_i;
    assign hw2reg.tx_empty              = tx_empty_i;
    assign hw2reg.rx_full               = rx_full_i;
    assign hw2reg.rx_empty              = rx_empty_i;
    assign hw2reg.rx_overrun            = rx_overrun_i;
    assign hw2reg.tx_level              = tx_level_i;
    assign hw2reg.rx_level              = rx_level_i;
    assign hw2reg.tx_ready              = tx_ready_i;
    assign hw2reg.rx_data.data          = rx_data_i;
    assign hw2reg.rx_data.parity_error  = rx_parity_error_i;
    assign hw2reg.rx_data.framing_error = rx_framing_error_i;
    assign hw2reg.rx_valid              = rx_valid_i;

    assign tx_en_o      = reg2hw.tx_en;
    assign rx_en_o      = reg2hw.rx_en;
    assign parity_en_o  = reg2hw.parity_en;
    assign parity_odd_o = reg2hw.parity_odd;
    assign tx_flush_o   = reg2hw.tx_flush;
    assign rx_flush_o   = reg2hw.rx_flush;
    assign os_o         = reg2hw.os;
    assign clk_div_o    = reg2hw.clk_div;
    assign tx_data_o    = reg2hw.tx_data;
    assign tx_valid_o   = reg2hw.tx_valid;
    assign rx_ready_o   = reg2hw.rx_ready;

    uart_reg_top dut (
        .clk_i      (clk_i),
        .rst_ni     (rst_ni),
        .reg_req_i  (req),
        .reg_resp_o (resp),
        .hw2reg_i   (hw2reg),
        .reg2hw_o   (reg2hw)
    );
endmodule
