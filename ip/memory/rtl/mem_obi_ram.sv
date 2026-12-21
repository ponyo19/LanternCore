module mem_obi_ram
    import lc_pkg::*;
    import obi_pkg::*;
#(
    parameter RAM_SIZE = 256
)(
    input logic clk_i,
    input logic rst_ni,

    // OBI's interface
    obi_if.subordinate obi
);
    logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] ram [0:RAM_SIZE-1];

    typedef enum logic {
        IDLE = 1'b0,
        PROCESS = 1'b1
    } state_t;
    state_t state, state_next;

    logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] rdata_int;
    logic err_int;
    logic mem_done, mem_req;
    logic [ADDR_WIDTH-1:0] ram_addr;
    logic out_of_bound;

    assign mem_req = obi.req && obi.gnt;
    assign obi.rvalid = mem_done;
    assign ram_addr = obi.req_payload.addr >> 2;
    assign out_of_bound = (ram_addr >= ADDR_WIDTH'(RAM_SIZE)) ? 1'b1 : 1'b0;

    //read
    always_ff @(posedge clk_i) begin
        if (!rst_ni) begin
            mem_done <= 1'b0;
            rdata_int <= '0;
            err_int <= 1'b0;
        end else begin
            if (mem_req) begin
                mem_done <= 1'b1;
                if (!out_of_bound) begin
                    rdata_int <= ram[ram_addr];
                    err_int <= 1'b0;
                end else begin
                    rdata_int <= '0;
                    err_int <= 1'b1;
                end
            end else begin
                if (mem_done && obi.rready) begin
                    mem_done <= 1'b0;
                end
            end
        end
    end

    //write
    always_ff @(posedge clk_i) begin
        if (rst_ni && mem_req && obi.req_payload.we && !out_of_bound) begin
            if (obi.req_payload.be[0]) ram[ram_addr][7:0]   <= obi.req_payload.wdata[7:0];
            if (obi.req_payload.be[1]) ram[ram_addr][15:8]  <= obi.req_payload.wdata[15:8];
            if (obi.req_payload.be[2]) ram[ram_addr][23:16] <= obi.req_payload.wdata[23:16];
            if (obi.req_payload.be[3]) ram[ram_addr][31:24] <= obi.req_payload.wdata[31:24];
        end
    end

    always_ff @(posedge clk_i) begin
        if (!rst_ni) state <= IDLE;
        else        state <= state_next;
    end

    always_comb begin
        state_next = state;
        obi.gnt                = 1'b0;
        obi.resp_payload.rdata =   '0;
        obi.resp_payload.err   = 1'b0;

        case(state)
            IDLE: begin
                if (obi.req) begin
                    obi.gnt = 1'b1;
                    state_next = PROCESS;
                end
            end
            PROCESS: begin
                if (obi.rvalid) begin
                    obi.resp_payload.err = err_int;
                    obi.resp_payload.rdata = rdata_int;
                    if (obi.rready) begin
                        if (obi.req) begin
                            obi.gnt = 1'b1;
                            state_next = PROCESS;
                        end else begin
                            state_next = IDLE;
                        end
                    end
                end
            end
            default: begin
                state_next = IDLE;
            end
        endcase
    end
endmodule

