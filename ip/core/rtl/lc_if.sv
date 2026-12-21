module lc_if
    import lc_pkg::*;
    import obi_pkg::*;
(
    input logic clk_i,
    input logic rst_ni,
    input logic re_i,

    input  logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0 ] pc_i,
    input  logic ready_i,           // Downstream (IF/ID) accepts instr_o this cycle
    output logic ready_o,           // Request (re_i, pc_i) accepted this cycle
    output logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0 ] instr_o,
    output logic done_o, err_o,


    // OBI's interface
    input  logic obi_gnt_i, obi_rvalid_i,
    output logic obi_req_o, obi_rready_o,

    input  obi_resp_t obi_resp_payload_i,
    output obi_req_t  obi_req_payload_o
);

// IF logic
logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] pc_int;
assign pc_int = pc_i;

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
    OBI_TX_IDLE, OBI_TX_DATA
} state_t;

state_t state, state_next;
logic address_handshake;
logic can_issue;

// A new request may go out when nothing is outstanding, or in the cycle the
// outstanding response is accepted (back-to-back). This keeps at most one
// request in flight on the OBI bus.
assign can_issue         = (state == OBI_TX_IDLE) || (obi_rvalid_i && rready_int);

assign obi_rready_o      = rready_int;
assign obi_req_o         = re_i && rst_ni && can_issue;
assign address_handshake = obi_req_o && obi_gnt_i;
assign ready_o           = address_handshake;

always_ff @(posedge clk_i) begin
    if (!rst_ni) begin
        state <= OBI_TX_IDLE;
    end else begin
        state  <= state_next;
    end
end

always_comb begin
    state_next  = state;
    instr_int   =    '0;
    err_int     =  1'b0;
    rvalid_int  =  1'b0;
    obi_req_payload_o      = OBI_REQ_RESET_VAL;
    obi_req_payload_o.addr = pc_int;
    obi_req_payload_o.be   = '1;  // full-word read

    case (state)
        OBI_TX_IDLE: begin
            if (obi_req_o) begin
                if (obi_gnt_i) begin
                    state_next = OBI_TX_DATA;
                end
            end
        end

        OBI_TX_DATA: begin
            if (obi_rvalid_i) begin
                rvalid_int = 1'b1;
                instr_int  = obi_resp_payload_i.rdata;
                err_int    = obi_resp_payload_i.err;
                if (rready_int) begin
                    if (address_handshake) begin
                        state_next = OBI_TX_DATA;
                    end
                    else begin
                        state_next = OBI_TX_IDLE;
                    end
                end
            end
        end

        default: begin
            state_next = OBI_TX_IDLE;
        end
    endcase
end
endmodule
