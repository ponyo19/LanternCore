module i2s_apb
    import apb_pkg::*;
    import reg_pkg::*;
    import i2s_pkg::*;
    import i2s_reg_pkg::*;
(
    input logic clk_i,
    input logic rst_ni,

    input  apb_req_t  apb_req_i,
    output apb_resp_t apb_resp_o,

    input  logic sd_i,
    output logic sd_o,
    output logic ws_o,
    output logic bclk_o
);

//----------------------------------
// APB REG ADAPTER
//----------------------------------
reg_req_t  reg_req_int;
reg_resp_t reg_resp_int;

apb_to_reg u_apb_to_reg(
    .apb_req_i  (apb_req_i),
    .apb_resp_o (apb_resp_o),

    .reg_resp_i (reg_resp_int),
    .reg_req_o  (reg_req_int)
);

//----------------------------------
// I2S_REG
//----------------------------------
i2s_hw2reg_t hw2reg_int;
i2s_reg2hw_t reg2hw_int;

i2s_reg_top u_i2s_reg_top(
    .clk_i      (clk_i),
    .rst_ni     (rst_ni),

    .reg_req_i  (reg_req_int),
    .reg_resp_o (reg_resp_int),

    .hw2reg_i   (hw2reg_int),
    .reg2hw_o   (reg2hw_int)
);

//----------------------------------
// CONNECTION BETWEEN REG AND I2S
//----------------------------------
i2s_top #(
    .CFG()
) u_i2s_top (
    .clk_i              (clk_i),
    .rst_ni             (rst_ni),

    .sd_i               (sd_i),
    .sd_o               (sd_o),
    .ws_o               (ws_o),
    .bclk_o             (bclk_o),

    .tx_data_i          (reg2hw_int.tx_data),
    .tx_valid_i         (reg2hw_int.tx_valid),
    .tx_ready_o         (hw2reg_int.tx_ready),

    .rx_data_o          (hw2reg_int.rx_data),
    .rx_valid_o         (hw2reg_int.rx_valid),
    .rx_ready_i         (reg2hw_int.rx_ready),

    .tx_underflow_o     (hw2reg_int.tx_underflow),
    .rx_overflow_o      (hw2reg_int.rx_overflow),
    .tx_fifo_full_o     (hw2reg_int.tx_full),
    .tx_fifo_empty_o    (hw2reg_int.tx_empty),
    .rx_fifo_full_o     (hw2reg_int.rx_full),
    .rx_fifo_empty_o    (hw2reg_int.rx_empty),
    .tx_sync_o          (hw2reg_int.tx_sync),
    .rx_sync_o          (hw2reg_int.rx_sync),

    .tx_fifo_flush_i    (reg2hw_int.tx_flush),
    .rx_fifo_flush_i    (reg2hw_int.rx_flush),
    .rx_level_o         (hw2reg_int.rx_level),
    .tx_level_o         (hw2reg_int.tx_level),

    .clk_en_i           (reg2hw_int.clk_en),
    .rx_en_i            (reg2hw_int.rx_en),
    .tx_en_i            (reg2hw_int.tx_en),

    .data_width_i       (reg2hw_int.data_width),
    .slot_width_i       (reg2hw_int.slot_width),
    .clk_div_i          (reg2hw_int.clk_div)
);
endmodule
