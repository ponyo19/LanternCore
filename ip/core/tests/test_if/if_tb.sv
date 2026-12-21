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

logic req, gnt, rvalid, rready;
obi_req_t req_payload;
logic [ADDR_WIDTH-1:0] req_addr;  // tap for cocotb: the payload now also carries we/be/wdata
assign req_addr = req_payload.addr;
obi_resp_t resp_payload;

logic rom_req, rom_rvalid, rom_rready;

assign rom_req    = rom_en && req;
assign rvalid     = rom_rvalid && delay_end;
assign rom_rready = rready && delay_end;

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

    .obi_gnt_i(gnt),
    .obi_rvalid_i(rvalid),
    .obi_req_o(req),
    .obi_rready_o(rready),
    .obi_resp_payload_i(resp_payload),
    .obi_req_payload_o(req_payload)
);

mem_obi_rom #(
    .ROM_FILE(ROM_FILE),
    .ROM_SIZE(ROM_SIZE)
) rom_u (
    .clk_i(clk_i),
    .rst_ni(rst_ni),

    .obi_req_i(rom_req),
    .obi_gnt_o(gnt),
    .obi_rready_i(rom_rready),
    .obi_rvalid_o(rom_rvalid),
    .obi_req_payload_i(req_payload),
    .obi_resp_payload_o(resp_payload)
);

endmodule