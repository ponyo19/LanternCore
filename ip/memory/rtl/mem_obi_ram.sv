module mem_obi_ram
    import lc_pkg::*;
    import obi_pkg::*;
#(
    parameter RAM_SIZE = 256
)(
    input logic clk_i,
    input logic rst_ni,

    // OBI's interface
    input  logic obi_req_i, obi_rready_i,
    output logic obi_gnt_o, obi_rvalid_o,

    input  obi_data_req_t  obi_req_payload_i,
    output obi_data_resp_t obi_resp_payload_o
);

    logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] rdata_int;
    logic err_int;
    logic mem_done, mem_req;
    logic [DATA_ADDR_WIDTH-1:0] ram_addr;
    logic out_of_bound;

    typedef enum logic {
        IDLE = 1'b0,
        PROCESS = 1'b1
    } state_t;
    state_t state, state_next;

    assign mem_req = obi_req_i && obi_gnt_o;
    assign obi_rvalid_o = mem_done;
    assign ram_addr = obi_req_payload_i.addr >> 2;
    assign out_of_bound = (ram_addr >= DATA_ADDR_WIDTH'(RAM_SIZE)) ? 1'b1 : 1'b0;

`ifdef LC_USE_IHP_SRAM
    logic sram_men;
    logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] sram_bm;
    logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] sram_dout;

    assign sram_men = rst_ni && mem_req && !out_of_bound;
    assign sram_bm = {{8{obi_req_payload_i.be[3]}}, {8{obi_req_payload_i.be[2]}}, {8{obi_req_payload_i.be[1]}}, {8{obi_req_payload_i.be[0]}}};

    RM_IHPSG13_1P_2048x32_c2_bm_bist u_sram (
        .A_CLK(clk_i),
        .A_MEN(sram_men),
        .A_WEN(obi_req_payload_i.we),
        .A_REN(!obi_req_payload_i.we),
        .A_ADDR(ram_addr[10:0]),
        .A_DIN(obi_req_payload_i.wdata),
        .A_BM(sram_bm),
        .A_DLY(1'b1),
        .A_DOUT(sram_dout),

        .A_BIST_CLK  (1'b0),
        .A_BIST_EN   (1'b0),
        .A_BIST_MEN  (1'b0),
        .A_BIST_WEN  (1'b0),
        .A_BIST_REN  (1'b0),
        .A_BIST_ADDR ('0),
        .A_BIST_DIN  ('0),
        .A_BIST_BM   ('0)
    );

    always_ff @(posedge clk_i) begin
        if (!rst_ni) begin
            mem_done <= 1'b0;
            err_int <= 1'b0;
        end else begin
            if (mem_req) begin
                mem_done <= 1'b1;
                err_int <= out_of_bound;
            end else begin
                if (mem_done && obi_rready_i) begin
                    mem_done <= 1'b0;
                end
            end
        end
    end

    assign rdata_int = (err_int) ? '0 : sram_dout;
`else
    logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] ram [0:RAM_SIZE-1];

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
                if (mem_done && obi_rready_i) begin
                    mem_done <= 1'b0;
                end
            end
        end
    end

    //write
    always_ff @(posedge clk_i) begin
        if (rst_ni && mem_req && obi_req_payload_i.we && !out_of_bound) begin
            if (obi_req_payload_i.be[0]) ram[ram_addr][7:0]   <= obi_req_payload_i.wdata[7:0];
            if (obi_req_payload_i.be[1]) ram[ram_addr][15:8]  <= obi_req_payload_i.wdata[15:8];
            if (obi_req_payload_i.be[2]) ram[ram_addr][23:16] <= obi_req_payload_i.wdata[23:16];
            if (obi_req_payload_i.be[3]) ram[ram_addr][31:24] <= obi_req_payload_i.wdata[31:24];
        end
    end
`endif

    always_ff @(posedge clk_i) begin
        if (!rst_ni) state <= IDLE;
        else        state <= state_next;
    end

    always_comb begin
        state_next = state;
        obi_gnt_o                = 1'b0;
        obi_resp_payload_o.rdata =   '0;
        obi_resp_payload_o.err   = 1'b0;

        case(state)
            IDLE: begin
                if (obi_req_i) begin
                    obi_gnt_o = 1'b1;
                    state_next = PROCESS;
                end
            end
            PROCESS: begin
                if (obi_rvalid_o) begin
                    obi_resp_payload_o.err = err_int;
                    obi_resp_payload_o.rdata = rdata_int;
                    if (obi_rready_i) begin
                        if (obi_req_i) begin
                            obi_gnt_o = 1'b1;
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

