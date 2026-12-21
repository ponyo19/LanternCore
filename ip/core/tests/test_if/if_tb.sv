module if_tb 
    import lc_pkg::*;
    import obi_pkg::*;
#(
    parameter ROM_FILE = "test_rom.hex",
    parameter ROM_SIZE = 256,
    parameter L_MEM = 0
)(
    input logic clk_i,
    input logic rst_ni,
    input logic ready_i,
    input logic re_i,
    input logic rom_en,

    input  logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] pc_i,
    output logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] instr_o,

    output logic done_o, err_o,
    output logic ready_o
);
localparam DELAY_WIDTH = (L_MEM > 0) ? $clog2(L_MEM + 1) : 1;
logic [DELAY_WIDTH-1:0] delay_cnt;
logic count_en;
logic start_delay;
logic delay_end;
assign start_delay = rom_req && gnt; 


always_ff @(posedge clk_i) begin
    if (!rst_ni) begin
        delay_end  <= 1'b0;
        count_en   <= 1'b0;
        delay_cnt  <=   '0;
    end else begin
        if (start_delay) begin   
            if (L_MEM == 0) begin
                delay_end <= 1'b1;
            end else begin
                delay_cnt <= DELAY_WIDTH'(L_MEM-1);
                count_en <= 1'b1;
            end
        end

        else if (count_en) begin 
            if (delay_cnt == DELAY_WIDTH'(0)) begin
                count_en  <= 0;
                delay_end <= 1'b1;
            end else begin
                delay_cnt <= delay_cnt - DELAY_WIDTH'(1);
            end

        end

        else if (delay_end) begin
            if (rready) begin
                delay_end <= 1'b0;
            end
        end
    end
end

// IF side and ROM side of the OBI link; the tb inserts the rvalid delay between them
obi_if if_obi  ();
obi_if rom_obi ();

// Plain signals for cocotb (it can't see into interfaces reliably)
logic req, gnt, rvalid, rready;
obi_req_t req_payload;
logic [ADDR_WIDTH-1:0] req_addr;
obi_resp_t resp_payload;

assign req          = if_obi.req;
assign rready       = if_obi.rready;
assign req_payload  = if_obi.req_payload;
assign req_addr     = req_payload.addr;
assign gnt          = rom_obi.gnt;
assign resp_payload = rom_obi.resp_payload;

logic rom_req;
assign rom_req              = rom_en && req;
assign rom_obi.req          = rom_req;
assign rom_obi.rready       = rready && delay_end;
assign rom_obi.req_payload  = req_payload;
assign rvalid               = rom_obi.rvalid && delay_end;

assign if_obi.gnt           = gnt;
assign if_obi.rvalid        = rvalid;
assign if_obi.resp_payload  = resp_payload;

lc_if if_u (
    .clk_i(clk_i),
    .rst_ni(rst_ni),
    .ready_i(ready_i),
    .ready_o(ready_o),
    .re_i(re_i),
    .pc_i(pc_i),
    .instr_o(instr_o),
    .done_o(done_o),
    .err_o(err_o),

    .obi(if_obi)
);

mem_obi_rom #(
    .ROM_FILE(ROM_FILE),
    .ROM_SIZE(ROM_SIZE)
) rom_u (
    .clk_i(clk_i),
    .rst_ni(rst_ni),

    .obi(rom_obi)
);

endmodule
