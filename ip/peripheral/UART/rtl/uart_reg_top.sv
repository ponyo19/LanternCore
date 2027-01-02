module uart_reg_top 
    import reg_pkg::*;
    import uart_reg_pkg::*;
(
    input logic clk_i,
    input logic rst_ni,

    input  reg_req_t  reg_req_i,
    output reg_resp_t reg_resp_o,

    input  uart_hw2reg_t hw2reg_i,
    output uart_reg2hw_t reg2hw_o
);

//----------------------------------------------
// REGISTER FIELD DECODER
//----------------------------------------------
logic ctrl_sel;
logic baud_sel;
logic data_sel;
logic status_sel;
logic occupancy_sel;

uart_reg_addr_t reg_addr;
assign reg_addr = reg_req_i.addr[obi_periph_subsystem_pkg::PERIPHERAL_ADDR_WIDTH-1:0];

assign ctrl_sel      = (reg_addr == UART_CTRL);
assign baud_sel      = (reg_addr == UART_BAUD);
assign data_sel      = (reg_addr == UART_DATA);
assign status_sel    = (reg_addr == UART_STATUS);
assign occupancy_sel = (reg_addr == UART_OCCUPANCY);


//----------------------------------------------
// STROBE CONVERSION
//----------------------------------------------
logic [REG_DATA_WIDTH-1:0] wmask;
for (genvar i =0; i < REG_STRB_WIDTH; i ++) begin: mask_gen
    assign wmask[i*8 +: 8] = {8{reg_req_i.strb[i]}};
end

//----------------------------------------------
// INTERNAL SIGNAL FOR REGISTER WRITE
//----------------------------------------------
logic tx_en_int;
logic rx_en_int;
logic parity_en_int;
logic parity_odd_int;

logic tx_flush_int;
logic rx_flush_int;

uart_pkg::os_t os_int;
logic [UART_CLK_DIV_W-1:0] clk_div_int;

logic [UART_DATA_WIDTH-1:0] tx_data_int;

assign reg2hw_o.tx_en      = tx_en_int;
assign reg2hw_o.rx_en      = rx_en_int;
assign reg2hw_o.parity_en  = parity_en_int;
assign reg2hw_o.parity_odd = parity_odd_int;

assign reg2hw_o.tx_flush   = tx_flush_int;
assign reg2hw_o.rx_flush   = rx_flush_int;

assign reg2hw_o.os         = os_int;
assign reg2hw_o.clk_div    = clk_div_int;

assign reg2hw_o.tx_data    = tx_data_int;
assign reg2hw_o.tx_valid = tx_write_valid;


//----------------------------------------------
// ERROR HANDLING
//----------------------------------------------

// Address map error
logic addr_hit; 
assign addr_hit = ctrl_sel | baud_sel | data_sel |
                  status_sel | occupancy_sel;

// Invalid access
logic invalid_write;
assign invalid_write =  reg_req_i.we && (status_sel || (occupancy_sel && !reg_req_i.strb[2] && (|reg_req_i.strb[1:0])));

// Configuration error;
logic clk_en;
assign clk_en = (clk_div_int != '0);

logic baud_error;
logic ctrl_error;
logic invalid_config;
logic [UART_CLK_DIV_W-1:0] clk_div_next;
logic clk_div_error;
logic os_error;
assign clk_div_next = {
    reg_req_i.strb[3] ? reg_req_i.wdata[31:24] : clk_div_int[15:8],
    reg_req_i.strb[2] ? reg_req_i.wdata[23:16] : clk_div_int[7:0]
};
assign clk_div_error = (clk_div_next != '0) && (clk_div_next != clk_div_int);
assign os_error = reg_req_i.strb[0] && (reg_req_i.wdata[0] != os_int);
assign baud_error = baud_sel && clk_en && reg_req_i.we && (clk_div_error || os_error);
assign ctrl_error = ctrl_sel && clk_en && reg_req_i.we && (|reg_req_i.strb[1:0]);
assign invalid_config = baud_error || ctrl_error;

// FIFO error
logic write_full_fifo;
logic read_empty_fifo;
logic invalid_fifo;
assign write_full_fifo =  reg_req_i.we && reg_req_i.valid && data_sel && reg_req_i.strb[0] && hw2reg_i.tx_full;
assign read_empty_fifo = !reg_req_i.we && reg_req_i.valid && data_sel && reg_req_i.strb[0] && hw2reg_i.rx_empty;
assign invalid_fifo = write_full_fifo || read_empty_fifo;

// Output error signal
logic  reg_error;
assign reg_error =  reg_req_i.valid && (invalid_write || invalid_config || invalid_fifo || !addr_hit);
assign reg_resp_o.error = reg_error;


//----------------------------------------------
// TRANSACTION HANDSHAKE
//----------------------------------------------
logic reg_ready;
logic reg_accepted;
logic reg_we;
logic reg_re;
assign reg_ready    = 1'b1;
assign reg_accepted = reg_ready && reg_req_i.valid;
assign reg_we       =  reg_req_i.we && reg_accepted && !reg_error;
assign reg_re       = !reg_req_i.we && reg_accepted && !reg_error;
assign reg_resp_o.ready = reg_ready;


//----------------------------------------------
// REGISTER STORAGE FOR WRITE
//----------------------------------------------

//----------------
//  CTRL
//----------------
logic ctrl_we;
assign ctrl_we = reg_we && ctrl_sel;

// TX_EN
reg_field #(
    .WIDTH(1),
    .RST_VALUE(UART_CTRL_RESET[0])
) tx_en_field (
    .clk_i(clk_i),
    .rst_ni(rst_ni),

    .sw_we_i(ctrl_we),
    .sw_wmask_i(wmask[0]),
    .sw_wdata_i(reg_req_i.wdata[0]),
    .field_q_o(tx_en_int)
);

// RX_EN
reg_field #(
    .WIDTH(1),
    .RST_VALUE(UART_CTRL_RESET[1])
) rx_en_field (
    .clk_i(clk_i),
    .rst_ni(rst_ni),

    .sw_we_i(ctrl_we),
    .sw_wmask_i(wmask[1]),
    .sw_wdata_i(reg_req_i.wdata[1]),
    .field_q_o(rx_en_int)
);

// PARITY_EN
reg_field #(
    .WIDTH(1),
    .RST_VALUE(UART_CTRL_RESET[8])
) parity_en_field (
    .clk_i(clk_i),
    .rst_ni(rst_ni),

    .sw_we_i(ctrl_we),
    .sw_wmask_i(wmask[8]),
    .sw_wdata_i(reg_req_i.wdata[8]),
    .field_q_o(parity_en_int)
);

// PARITY_ODD
reg_field #(
    .WIDTH(1),
    .RST_VALUE(UART_CTRL_RESET[9])
) parity_odd_field (
    .clk_i(clk_i),
    .rst_ni(rst_ni),

    .sw_we_i(ctrl_we),
    .sw_wmask_i(wmask[9]),
    .sw_wdata_i(reg_req_i.wdata[9]),
    .field_q_o(parity_odd_int)
);


//----------------
//  BAUD
//----------------

logic baud_we;
assign baud_we = baud_sel && reg_we;

// OVERSAMPLING
reg_field #(
    .WIDTH(1),
    .RST_VALUE(UART_BAUD_RESET[0])
) data_width_field (
    .clk_i(clk_i),
    .rst_ni(rst_ni),

    .sw_we_i(baud_we),
    .sw_wmask_i(wmask[0]),
    .sw_wdata_i(reg_req_i.wdata[0]),
    .field_q_o(os_int)
);

// CLK_DIV
reg_field #(
    .WIDTH(16),
    .RST_VALUE(UART_BAUD_RESET[31:16])
) slot_width_field (
    .clk_i(clk_i),
    .rst_ni(rst_ni),

    .sw_we_i(baud_we),
    .sw_wmask_i(wmask[31:16]),
    .sw_wdata_i(reg_req_i.wdata[31:16]),
    .field_q_o(clk_div_int)
);


//----------------------------------------------
// FIFO  
//----------------------------------------------

// RX POP: software ready logic 
logic rx_read_ready;
assign rx_read_ready = data_sel && reg_req_i.strb[0] && !reg_req_i.we && !reg_error && reg_req_i.valid;
assign reg2hw_o.rx_ready = rx_read_ready;

// TX PUSH: software valid logic
logic tx_write_valid;
assign tx_write_valid = data_sel && reg_req_i.strb[0] && reg_req_i.valid && reg_req_i.we && !reg_error;
assign tx_data_int = tx_write_valid ? reg_req_i.wdata[7:0] : '0;


//----------------------------------------------
//  RC
//----------------------------------------------
logic sticky_overrun;
logic overrun_re;
assign overrun_re = reg_re && status_sel && reg_req_i.strb[0];
always_ff @(posedge clk_i) begin
    if (!rst_ni) begin
        sticky_overrun <= '0;
    end else begin
        if (hw2reg_i.rx_overrun) begin
            sticky_overrun <= 1'b1;
        end else if (overrun_re) begin
            sticky_overrun <= 1'b0;
        end
    end
end
            

//----------------------------------------------
// REGISTER READ 
//----------------------------------------------

logic [REG_DATA_WIDTH-1:0] rdata;

always_comb begin
    rdata = '0;

    case (reg_addr)
        // CTRL
        UART_CTRL: begin
            rdata[0] = reg2hw_o.tx_en;
            rdata[1] = reg2hw_o.rx_en;
            rdata[8] = reg2hw_o.parity_en;
            rdata[9] = reg2hw_o.parity_odd;
        end

        // BAUD
        UART_BAUD: begin
            rdata[0]  = reg2hw_o.os;
            rdata[31:16] = reg2hw_o.clk_div;
        end

        // RX_DATA
        UART_DATA: begin
            rdata[7:0] = hw2reg_i.rx_data.data;
            rdata[8]   = hw2reg_i.rx_data.parity_error;
            rdata[9]   = hw2reg_i.rx_data.framing_error;        
        end

        // OCCUPANCY
        UART_OCCUPANCY: begin
            rdata[7:0] =  8'(hw2reg_i.tx_level);
            rdata[15:8] = 8'(hw2reg_i.rx_level);
        end

        // STATUS
        UART_STATUS: begin
            rdata[0] = sticky_overrun || hw2reg_i.rx_overrun;
            rdata[1] = hw2reg_i.tx_full;
            rdata[2] = hw2reg_i.tx_empty;
            rdata[3] = hw2reg_i.rx_full;
            rdata[4] = hw2reg_i.rx_empty;
        end

        default: rdata = '0;

    endcase
end

assign reg_resp_o.rdata = rdata;

//----------------------------------------------
//  W1P
//----------------------------------------------
logic occupancy_we;
assign occupancy_we = occupancy_sel && reg_we;
assign tx_flush_int = occupancy_we && wmask[17] && reg_req_i.wdata[17];
assign rx_flush_int = occupancy_we && wmask[16] && reg_req_i.wdata[16];

endmodule
