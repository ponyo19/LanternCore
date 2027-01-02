module peripheral_subsystem 
    import obi_pkg::*;
    import apb_pkg::*;
    import peripheral_pkg::*;
    import reg_pkg::*;
    import i2s_pkg::*;
    import i2s_reg_pkg::*;
(
    input logic clk_i,
    input logic rst_ni,

    obi_if.subordinate obi,

    input logic  sd_i,
    output logic sd_o,
    output logic ws_o,
    output logic bclk_o
);

apb_req_t  sub_apb_req_int;
apb_resp_t sub_apb_resp_int;

//-----------------------------
// OBI adapter
//-----------------------------
obi_to_apb u_obi_to_apb (
    .clk_i      (clk_i),
    .rst_ni     (rst_ni),

    .obi        (obi),

    .apb_resp_i (sub_apb_resp_int),
    .apb_req_o  (sub_apb_req_int)
);


//-----------------------------
// Peripheral decoder
//-----------------------------
peripheral_addr_t peripheral_addr;
peripheral_idx_t  idx_int;
assign peripheral_addr = sub_apb_req_int.paddr[11:0];

peripheral_decoder u_peripheral_decoder (
    .addr_i (peripheral_addr),
    .idx_o  (idx_int)
);


//-----------------------------
// Demux
//-----------------------------
apb_req_t  manager_apb_req_int  [0:NUM_APB_PORTS-1];
apb_resp_t manager_apb_resp_int [0:NUM_APB_PORTS-1];

apb_demux #(
    .NBR_OF_PORTS(NUM_APB_PORTS)
) u_apb_demux (
    .sub_req_i      (sub_apb_req_int),
    .sub_resp_o     (sub_apb_resp_int),

    .idx_i          (idx_int),

    .manager_resp_i (manager_apb_resp_int),
    .manager_req_o  (manager_apb_req_int)
);


//-----------------------------
// I2S
//-----------------------------
i2s_apb u_i2s_apb (
    .clk_i      (clk_i),
    .rst_ni     (rst_ni),

    .apb_req_i  (manager_apb_req_int[I2S_IDX]),
    .apb_resp_o (manager_apb_resp_int[I2S_IDX]),

    .sd_i       (sd_i),
    .sd_o       (sd_o),
    .ws_o       (ws_o),
    .bclk_o     (bclk_o)
);

endmodule


