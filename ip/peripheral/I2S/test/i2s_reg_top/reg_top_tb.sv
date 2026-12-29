module reg_top_tb
    import reg_pkg::*;
    import i2s_reg_pkg::*;
(
    input logic clk_i,
    input logic rst_ni,

    input logic                      we_i,
    input logic                      valid_i,
    input logic [REG_STRB_WIDTH-1:0] strb_i,
    input logic [REG_ADDR_WIDTH-1:0] addr_i,
    input logic [REG_DATA_WIDTH-1:0] wdata_i,

    output logic [REG_DATA_WIDTH-1:0] rdata_o,
    output logic                      error_o,
    output logic                      ready_o,

    // STATUS
    input logic tx_underflow_i,
    input logic rx_overflow_i,
    input logic tx_full_i,
    input logic tx_empty_i,
    input logic rx_full_i,
    input logic rx_empty_i,
    input logic tx_sync_i,
    input logic rx_sync_i,

    // LEVEL
    input logic [I2S_FIFO_LEVEL_W-1:0] tx_level_i,
    input logic [I2S_FIFO_LEVEL_W-1:0] rx_level_i,

    // TX FIFO
    input logic tx_ready_i,

    // RX FIFO
    input logic [I2S_FRAME_WIDTH-1:0] rx_data_i,
    input logic                       rx_valid_i,

    // CTRL
    output logic tx_en_o,
    output logic rx_en_o,
    output logic clk_en_o,
    output logic tx_flush_o,
    output logic rx_flush_o,

    // CONFIG
    output logic [1:0]               data_width_o,
    output logic [1:0]               slot_width_o,
    output logic [I2S_CLK_DIV_W-1:0] clk_div_o,

    // TX FIFO
    output logic [I2S_FRAME_WIDTH-1:0] tx_data_o,
    output logic                       tx_valid_o,

    // RX FIFO
    output logic rx_ready_o,

    output logic                      tx_left_valid,
    output logic [I2S_DATA_WIDTH-1:0] left_data
);

reg_req_t     reg_req;
reg_resp_t    reg_resp;

i2s_hw2reg_t  hw2reg;
i2s_reg2hw_t  reg2hw;

assign reg_req.we    = we_i;
assign reg_req.valid = valid_i;
assign reg_req.strb  = strb_i;
assign reg_req.addr  = addr_i;
assign reg_req.wdata = wdata_i;


assign rdata_o = reg_resp.rdata;
assign error_o = reg_resp.error;
assign ready_o = reg_resp.ready;


// STATUS
assign hw2reg.tx_underflow = tx_underflow_i;
assign hw2reg.rx_overflow  = rx_overflow_i;
assign hw2reg.tx_full      = tx_full_i;
assign hw2reg.tx_empty     = tx_empty_i;
assign hw2reg.rx_full      = rx_full_i;
assign hw2reg.rx_empty     = rx_empty_i;
assign hw2reg.tx_sync      = tx_sync_i;
assign hw2reg.rx_sync      = rx_sync_i;

// LEVEL
assign hw2reg.tx_level = tx_level_i;
assign hw2reg.rx_level = rx_level_i;

// TX FIFO
assign hw2reg.tx_ready = tx_ready_i;

// RX FIFO
assign hw2reg.rx_data  = rx_data_i;
assign hw2reg.rx_valid = rx_valid_i;

// CTRL
assign tx_en_o    = reg2hw.tx_en;
assign rx_en_o    = reg2hw.rx_en;
assign clk_en_o   = reg2hw.clk_en;
assign tx_flush_o = reg2hw.tx_flush;
assign rx_flush_o = reg2hw.rx_flush;

// CONFIG
assign data_width_o = reg2hw.data_width;
assign slot_width_o = reg2hw.slot_width;
assign clk_div_o    = reg2hw.clk_div;

// TX FIFO
assign tx_data_o  = reg2hw.tx_data;
assign tx_valid_o = reg2hw.tx_valid;

// RX FIFO
assign rx_ready_o = reg2hw.rx_ready;


i2s_reg_top i_i2s_reg_top (
    .clk_i      (clk_i),
    .rst_ni     (rst_ni),

    .reg_req_i  (reg_req),
    .reg_resp_o (reg_resp),

    .hw2reg_i   (hw2reg),
    .reg2hw_o   (reg2hw)
);

assign tx_left_valid = i_i2s_reg_top.tx_left_valid;
assign left_data     = i_i2s_reg_top.left_data;

endmodule