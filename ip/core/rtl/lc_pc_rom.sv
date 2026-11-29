module lc_pc_rom
    import lc_pkg::*;
    import obi_pkg::*;
#(
    parameter ROM_FILE = "" ,
    parameter ROM_SIZE = 256,
    parameter L_MEM = 0
)
(
    input logic clk_i,
    input logic rst_ni,

    // OBI's interface
    input  logic req, rready,
    output logic gnt, rvalid,

    input  obi_inst_req_t  req_payload,
    output obi_inst_resp_t resp_payload
);

logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] pc_rom [0:ROM_SIZE-1];

initial begin
    if (ROM_FILE != "") begin
        $readmemh(ROM_FILE, pc_rom);
    end
end

// ROM logic
localparam DELAY_WIDTH = (L_MEM > 0) ? $clog2(L_MEM + 1) : 1;
logic [DELAY_WIDTH-1:0] delay_cnt;
logic count_en;

logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] rdata_int;
logic err_int;
logic mem_done, mem_req;
assign rvalid = mem_done;
assign mem_req = req && gnt;

always_ff @(posedge clk_i) begin
    if (!rst_ni) begin
        rdata_int <=   '0;
        mem_done  <= 1'b0;
        err_int   <= 1'b0;
        count_en  <= 1'b0;
        delay_cnt <=   '0;
    end else begin
        if (mem_req) begin 
            // MEM READ LOGIC
            if ((req_payload.addr >> 2) >= ROM_SIZE) begin
                err_int <= 1'b1;
                rdata_int <= '0;
            end else begin
                err_int <= 1'b0;
                rdata_int <= pc_rom[req_payload.addr >> 2];
            end
            
        // DELAY LOGIC
            if (L_MEM == 0) begin
                mem_done <= 1'b1;
            end else begin
                delay_cnt <= DELAY_WIDTH'(L_MEM-1);
                count_en <= 1'b1;
            end
        end

        else if (count_en) begin 
            if (delay_cnt == DELAY_WIDTH'(0)) begin
                count_en <= 0;
                mem_done <= 1'b1;
            end else begin
                delay_cnt <= delay_cnt - DELAY_WIDTH'(1);
            end

        end

        else if (mem_done) begin
            if (rready) begin
                err_int <= 1'b0;
                mem_done <= 1'b0;
            end
        end
    end
end

// OBI logic
typedef enum logic {
    IDLE, PROCESS
} state_t;

state_t state, state_next;

always_ff @(posedge clk_i) begin
    if (!rst_ni) begin
        state <= IDLE;
    end else begin
        state <= state_next;
    end
end

always_comb begin
    state_next = state;
    gnt        = 1'b0;
    resp_payload.rdata =   '0;
    resp_payload.err   = 1'b0;

    case (state) 
        IDLE: begin
            if (req) begin
                gnt = 1;
                state_next = PROCESS;
            end
        end

        PROCESS: begin
            if (rvalid) begin
                resp_payload.err = err_int;
                resp_payload.rdata = rdata_int;
                if (rready) begin
                    state_next = IDLE;
                end
            end
        end

        default: begin
            state_next = IDLE;
        end
    endcase        
end
endmodule
