module lc_if
    import lc_pkg::*;
    import obi_pkg::*;
(
    input logic clk_i,
    input logic rst_ni,
    input logic re_i,

    input  logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0 ] pc_i,
    input  logic ready_i,
    output logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0 ] instr_o,
    output logic done_o, err_o,


    // OBI's interface
    input  logic gnt, rvalid,
    output logic req, rready,

    input  obi_inst_resp_t resp_payload,
    output obi_inst_req_t  req_payload
);

// IF logic
logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] pc_int, pc_current;
assign pc_int = (!obi_busy && re_i) ? pc_i : pc_current;

always_ff @(posedge clk_i) begin: pc_hold_logic 
    if (!rst_ni) begin
        pc_current <= '0;
    end else begin
        if (re_i && !obi_busy) begin
            pc_current <= pc_i;
        end
    end
end

logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] instr_int, instr_r;
logic rvalid_int, err_int, rready_int;
logic reg_full, err_r;
assign instr_o = reg_full ? instr_r : instr_int;
assign err_o   = reg_full ? err_r   : err_int;
assign done_o  = rvalid_int || reg_full;

always_ff @(posedge clk_i) begin: instruction_hold_logic
    if (!rst_ni) begin
        instr_r    <=   '0;
        reg_full   <= 1'b0;
        err_r      <= 1'b0;
        rready_int <= 1'b1;
    end else begin
        if (rvalid_int && !ready_i && !reg_full) begin
            instr_r    <= instr_int;
            err_r      <= err_int;
            reg_full   <= 1'b1;
            rready_int <= 1'b0;
        end 
        
        else if (done_o && ready_i) begin
            reg_full   <= 0;
            err_r      <= 0;
            rready_int <= 1'b1;
        end
    end
end

// OBI logic
typedef enum logic {
    IDLE, PROCESS
} state_t;

state_t state, state_next;

logic req_r;
logic obi_busy;
assign obi_busy = req_r;
assign rready   = rready_int;
assign req      = (state == IDLE) && (req_r || re_i) && rst_ni;

always_ff @(posedge clk_i) begin
    if (!rst_ni) begin
        req_r <= 1'b0;
        state <= IDLE;
    end else begin
        state <= state_next;
        req_r <= req && !gnt;
    end
end

always_comb begin
    state_next  = state;
    instr_int   =    '0;
    err_int     =  1'b0;
    rvalid_int  =  1'b0;
    req_payload = OBI_INST_REQ_RESET_VAL;

    case (state)
        IDLE: begin
            if (req) begin
                req_payload.addr = pc_int;
                if (gnt) begin
                    state_next = PROCESS;
                end
            end
        end

        PROCESS: begin
            if (rvalid) begin
                rvalid_int = 1'b1;
                instr_int  = resp_payload.rdata;
                err_int    = resp_payload.err;
                if (rready_int) begin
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
