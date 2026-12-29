module i2s_reg_top 
    import reg_pkg::*;
    import i2s_reg_pkg::*;
(
    input logic clk_i,
    input logic rst_ni,

    input  reg_req_t  reg_req_i,
    output reg_resp_t reg_resp_o,

    input  i2s_hw2reg_t hw2reg_i,
    output i2s_reg2hw_t reg2hw_o
);

//----------------------------------------------
// REGISTER FIELD DECODER
//----------------------------------------------
logic ctrl_sel;
logic config_sel;
logic rx_data_l_sel;
logic rx_data_r_sel;
logic tx_data_l_sel;
logic tx_data_r_sel;
logic level_sel;
logic status_sel;

i2s_reg_addr_t reg_addr;
assign reg_addr = reg_req_i.addr[I2S_REG_ADDR_WIDTH-1:0];

assign ctrl_sel      = (reg_addr == I2S_CTRL);
assign config_sel    = (reg_addr == I2S_CONFIG);
assign rx_data_l_sel = (reg_addr == I2S_RX_DATA_L);
assign rx_data_r_sel = (reg_addr == I2S_RX_DATA_R);
assign tx_data_l_sel = (reg_addr == I2S_TX_DATA_L);
assign tx_data_r_sel = (reg_addr == I2S_TX_DATA_R);
assign level_sel     = (reg_addr == I2S_LEVEL);
assign status_sel    = (reg_addr == I2S_STATUS);

//----------------------------------------------
// STROBE CONVERSION
//----------------------------------------------
logic [REG_DATA_WIDTH-1:0] wmask;
for (genvar i =0; i < REG_STRB_WIDTH; i ++) begin: mask_gen
    assign wmask[i*8 +: 8] = {8{reg_req_i.strb[i]}};
end


//----------------------------------------------
// ERROR HANDLING
//----------------------------------------------
// Invalid access
logic invalid_write;
logic invalid_read;
assign invalid_read  = !reg_req_i.we  && (tx_data_l_sel || tx_data_r_sel);
assign invalid_write =  reg_req_i.we && (rx_data_l_sel || rx_data_r_sel || level_sel || status_sel);

// Configuration error
logic [I2S_CLK_DIV_W-1:0] next_divisor;
logic invalid_config_change;
logic invalid_divisor;
logic invalid_width_encoding;
logic invalid_slot_encoding;
logic invalid_width_combination;
assign invalid_width_encoding    = reg_req_i.we && config_sel && reg_req_i.strb[0] && (reg_req_i.wdata[1:0] > i2s_pkg::I2S_WIDTH_32);
assign invalid_slot_encoding     = reg_req_i.we && config_sel && reg_req_i.strb[0] && (reg_req_i.wdata[3:2] > i2s_pkg::I2S_WIDTH_32);
assign invalid_width_combination = reg_req_i.we && config_sel && reg_req_i.strb[0] && reg_req_i.wdata[3:2] < reg_req_i.wdata[1:0];
assign invalid_config_change     = reg_req_i.we && config_sel && (|reg_req_i.strb[2:0]) && clk_en_q;
assign next_divisor              = (clk_div_q & ~wmask[23:8]) | (reg_req_i.wdata[23:8] & wmask[23:8]);
assign invalid_divisor           = reg_req_i.we && config_sel && (|reg_req_i.strb[2:1]) && (next_divisor == '0);

// FIFO error
logic invalid_fifo_write;
logic invalid_fifo_read;
logic invalid_write_access; 
logic incomplete_write;
logic write_full_fifo;
logic read_empty_fifo;
assign invalid_write_access = reg_req_i.we && (tx_data_l_sel || tx_data_r_sel) && !(&reg_req_i.strb);
assign incomplete_write     = reg_req_i.we && tx_data_r_sel && !tx_left_valid;

assign write_full_fifo =  reg_req_i.we && reg_req_i.valid && (tx_data_r_sel || tx_data_l_sel) && hw2reg_i.tx_full;
assign read_empty_fifo = !reg_req_i.we && reg_req_i.valid && (rx_data_r_sel || rx_data_l_sel) && hw2reg_i.rx_empty;
assign invalid_fifo_write = invalid_write_access || write_full_fifo || incomplete_write;
assign invalid_fifo_read  = read_empty_fifo;

// Address map error
logic addr_hit; 
assign addr_hit = ctrl_sel | config_sel | rx_data_l_sel |
                  rx_data_r_sel | tx_data_l_sel | tx_data_r_sel |
                  level_sel | status_sel;

// Output error signal
logic  reg_error;
assign reg_error =  reg_req_i.valid && 
                   (invalid_write || invalid_read ||
                    invalid_config_change || invalid_divisor ||
                    invalid_width_encoding || invalid_slot_encoding || invalid_width_combination ||
                    invalid_fifo_write || invalid_fifo_read ||
                    !addr_hit);
assign reg_resp_o.error = reg_error;


//----------------------------------------------
// TRANSACTION HANDSHAKE
//----------------------------------------------
logic reg_ready;
logic reg_accepted;
logic reg_we;
assign reg_ready    = 1'b1;
assign reg_accepted = reg_ready && reg_req_i.valid;
assign reg_we       =  reg_req_i.we && reg_accepted && !reg_error;
assign reg_resp_o.ready = reg_ready;


//----------------------------------------------
//  REGISTER FIELD FOR WRITE
//----------------------------------------------
logic                     tx_en_q;
logic                     rx_en_q;
logic                     clk_en_q;
logic [1:0]               data_width_q;
logic [1:0]               slot_width_q;
logic [I2S_CLK_DIV_W-1:0] clk_div_q;

logic tx_flush;
logic rx_flush;

assign reg2hw_o.tx_en      = tx_en_q;
assign reg2hw_o.rx_en      = rx_en_q;
assign reg2hw_o.clk_en     = clk_en_q;

assign reg2hw_o.tx_flush   = tx_flush;
assign reg2hw_o.rx_flush   = rx_flush;

assign reg2hw_o.data_width = i2s_pkg::i2s_width_t'(data_width_q);
assign reg2hw_o.slot_width = i2s_pkg::i2s_width_t'(slot_width_q);
assign reg2hw_o.clk_div    = clk_div_q;


//----------------------------------------------
//  FLUSH
//----------------------------------------------
assign tx_flush = ctrl_we && wmask[3] && reg_req_i.wdata[3];
assign rx_flush = ctrl_we && wmask[4] && reg_req_i.wdata[4];


//----------------
//  CTRL
//----------------
logic ctrl_we;
assign ctrl_we = reg_we && ctrl_sel;

// TX_EN
reg_field #(
    .WIDTH(1),
    .RST_VALUE(I2S_CTRL_RESET[0])
) tx_en_field (
    .clk_i(clk_i),
    .rst_ni(rst_ni),

    .sw_we_i(ctrl_we),
    .sw_wmask_i(wmask[0]),
    .sw_wdata_i(reg_req_i.wdata[0]),
    .field_q_o(tx_en_q)
);

// RX_EN
reg_field #(
    .WIDTH(1),
    .RST_VALUE(I2S_CTRL_RESET[1])
) rx_en_field (
    .clk_i(clk_i),
    .rst_ni(rst_ni),

    .sw_we_i(ctrl_we),
    .sw_wmask_i(wmask[1]),
    .sw_wdata_i(reg_req_i.wdata[1]),
    .field_q_o(rx_en_q)
);

// CLK_EN
reg_field #(
    .WIDTH(1),
    .RST_VALUE(I2S_CTRL_RESET[2])
) clk_en_field (
    .clk_i(clk_i),
    .rst_ni(rst_ni),

    .sw_we_i(ctrl_we),
    .sw_wmask_i(wmask[2]),
    .sw_wdata_i(reg_req_i.wdata[2]),
    .field_q_o(clk_en_q)
);


//----------------
//  CONFIG
//----------------
logic config_we;
assign config_we = config_sel && reg_we;
// DATA_WIDTH
reg_field #(
    .WIDTH(2),
    .RST_VALUE(I2S_CONFIG_RESET[1:0])
) data_width_field (
    .clk_i(clk_i),
    .rst_ni(rst_ni),

    .sw_we_i(config_we),
    .sw_wmask_i(wmask[1:0]),
    .sw_wdata_i(reg_req_i.wdata[1:0]),
    .field_q_o(data_width_q)
);

// SLOT_WIDTH
reg_field #(
    .WIDTH(2),
    .RST_VALUE(I2S_CONFIG_RESET[3:2])
) slot_width_field (
    .clk_i(clk_i),
    .rst_ni(rst_ni),

    .sw_we_i(config_we),
    .sw_wmask_i(wmask[3:2]),
    .sw_wdata_i(reg_req_i.wdata[3:2]),
    .field_q_o(slot_width_q)
);

//CLK_DIV
reg_field #(
    .WIDTH(I2S_CLK_DIV_W),
    .RST_VALUE(I2S_CONFIG_RESET[23:8])
) clk_div_field (
    .clk_i(clk_i),
    .rst_ni(rst_ni),

    .sw_we_i(config_we),
    .sw_wmask_i(wmask[23:8]),
    .sw_wdata_i(reg_req_i.wdata[23:8]),
    .field_q_o(clk_div_q)
);


//----------------------------------------------
// RX FIFO POP
//----------------------------------------------
logic rx_read_ready;
assign rx_read_ready = (rx_data_r_sel) && !reg_req_i.we && !reg_error && reg_req_i.valid;
assign reg2hw_o.rx_ready = rx_read_ready;

//----------------------------------------------
// TX FIFO PUSH
//----------------------------------------------
logic                      tx_write_left;
logic                      tx_left_valid;
logic [I2S_DATA_WIDTH-1:0] left_data;
assign tx_write_left = tx_data_l_sel && reg_we;

logic tx_write_valid;
logic tx_fifo_push;
assign tx_write_valid = tx_data_r_sel && reg_req_i.valid && reg_req_i.we && !reg_error;
assign reg2hw_o.tx_valid = tx_write_valid;
assign tx_fifo_push = hw2reg_i.tx_ready && tx_write_valid;

always_comb begin
    reg2hw_o.tx_data = '0;
    if (tx_write_valid) begin 
        reg2hw_o.tx_data = {reg_req_i.wdata, left_data};
    end
end

always_ff @(posedge clk_i) begin
    if(!rst_ni) begin
        left_data     <= I2S_TX_DATA_L_RESET;
        tx_left_valid <= 1'b0;
    end else if (reg2hw_o.tx_flush) begin
        tx_left_valid <= 1'b0;
    end else if (tx_write_left) begin
        left_data <= reg_req_i.wdata;
        tx_left_valid <= 1'b1;
    end else if(tx_fifo_push) begin
        tx_left_valid <= 1'b0;
    end
end


//----------------------------------------------
// REGISTER READ MULTIPLEXER
//----------------------------------------------

logic [REG_DATA_WIDTH-1:0] rdata;

always_comb begin
    rdata = '0;

    case (reg_addr)
        // CTRL
        I2S_CTRL: begin
            rdata[0] = reg2hw_o.tx_en;
            rdata[1] = reg2hw_o.rx_en;
            rdata[2] = reg2hw_o.clk_en;
        end

        // CONFIG
        I2S_CONFIG: begin
            rdata[1:0]  = reg2hw_o.data_width;
            rdata[3:2]  = reg2hw_o.slot_width;
            rdata[23:8] = reg2hw_o.clk_div;
        end

        // // RX_DATA_L
        I2S_RX_DATA_L: begin
            rdata = hw2reg_i.rx_data[31:0];
        end

        // RX_DATA_R
        I2S_RX_DATA_R: begin
            rdata = hw2reg_i.rx_data[63:32];
        end

        // LEVEL
        I2S_LEVEL: begin
            rdata[4:0] = hw2reg_i.tx_level;
            rdata[12:8] = hw2reg_i.rx_level;
        end

        // STATUS
        I2S_STATUS: begin
            rdata[0] = hw2reg_i.tx_underflow;
            rdata[1] = hw2reg_i.rx_overflow;
            rdata[2] = hw2reg_i.tx_full;
            rdata[3] = hw2reg_i.tx_empty;
            rdata[4] = hw2reg_i.rx_full;
            rdata[5] = hw2reg_i.rx_empty;
            rdata[6] = hw2reg_i.tx_sync;
            rdata[7] = hw2reg_i.rx_sync;
        end

        default: rdata = '0;

    endcase
end

assign reg_resp_o.rdata = rdata;
endmodule


        
    



