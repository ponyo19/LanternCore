// Example OBI Subordinate
import obi_pkg::*;

module obi_example_s (
    input logic clk,
    input logic rst_n,
    
    // OBI subordinate port (read-only example: only req and addr are used)
    /* verilator lint_off UNUSEDSIGNAL */
    obi_if.subordinate obi
    /* verilator lint_on UNUSEDSIGNAL */
);

    typedef enum logic [1:0] {
        IDLE    = 2'b00,
        GNT     = 2'b01,
        PROCESS = 2'b10
    } state_t;

    state_t state, state_next;

    logic [DATA_WIDTH-1:0] addr_reg;

    always_ff @(posedge clk) begin
        if (!rst_n) state <= IDLE;
        else        state <= state_next;
    end

    always_comb begin
        state_next                = state;
        obi.gnt                = 1'b0;
        obi.rvalid             = 1'b0;
        obi.resp_payload.rdata = '0;
        obi.resp_payload.err   = 1'b0;

        case (state)
        IDLE: if (obi.req) state_next = GNT;
        GNT: begin
            obi.gnt = 1'b1;
            state_next = PROCESS;
        end
        PROCESS: begin
            obi.rvalid             = 1'b1;   // 1-cycle pulse
            obi.resp_payload.rdata = addr_reg;
            state_next                = IDLE;
        end
        default: state_next = IDLE;
        endcase
    end

    always_ff @( posedge clk ) begin
        if (!rst_n) begin
            addr_reg <= '0;
        end else if (state == IDLE) begin
            addr_reg <= '0;
        end else if (state == GNT) begin
            addr_reg <= obi.req_payload.addr;
        end 
    end

endmodule
