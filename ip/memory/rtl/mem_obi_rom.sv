module mem_obi_rom
    import lc_pkg::*;
    import obi_pkg::*;
#(
    parameter ROM_FILE = "" ,
    parameter ROM_SIZE = 256
)
(
    input logic clk_i,
    input logic rst_ni,

    // OBI's interface
    input  logic obi_req_i, obi_rready_i,
    output logic obi_gnt_o, obi_rvalid_o,

    // Read-only: we, be and wdata are ignored
    /* verilator lint_off UNUSEDSIGNAL */
    input  obi_req_t  obi_req_payload_i,
    /* verilator lint_on UNUSEDSIGNAL */
    output obi_resp_t obi_resp_payload_o
);

logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] rom [0:ROM_SIZE-1];

initial begin
    if (ROM_FILE != "") begin
        $readmemh(ROM_FILE, rom);
    end
end

// ROM logic
logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] rdata_int;
logic err_int;
logic mem_done, mem_req;
assign obi_rvalid_o = mem_done;
assign mem_req = obi_req_i && obi_gnt_o;

always_ff @(posedge clk_i) begin
    if (!rst_ni) begin
        rdata_int <=   '0;
        mem_done  <= 1'b0;
        err_int   <= 1'b0;
    end else begin
        if (mem_req) begin 
            mem_done <= 1'b1;
            
            if ((obi_req_payload_i.addr >> 2) >= ROM_SIZE) begin
                err_int   <= 1'b1;
                rdata_int <=   '0;
            end else begin
                err_int   <= 1'b0;
                rdata_int <= rom[obi_req_payload_i.addr >> 2];
            end

        end else begin
            if (mem_done && obi_rready_i) begin
                mem_done <= 1'b0;
            end
        end
    end
end

// OBI logic
typedef enum logic {
    OBI_RX_IDLE, OBI_RX_DATA
} state_t;

state_t state, state_next;

always_ff @(posedge clk_i) begin
    if (!rst_ni) begin
        state <= OBI_RX_IDLE;
    end else begin
        state <= state_next;
    end
end

always_comb begin
    state_next = state;
    obi_gnt_o                = 1'b0;
    obi_resp_payload_o.rdata =   '0;
    obi_resp_payload_o.err   = 1'b0;

    case (state) 
        OBI_RX_IDLE: begin
            if (obi_req_i) begin
                obi_gnt_o  = 1'b1;
                state_next = OBI_RX_DATA;
            end
        end

        OBI_RX_DATA: begin
            if (obi_rvalid_o) begin
                obi_resp_payload_o.err   = err_int;
                obi_resp_payload_o.rdata = rdata_int;
                if (obi_rready_i) begin
                    if (obi_req_i) begin
                        obi_gnt_o = 1'b1;
                        state_next = OBI_RX_DATA;
                    end 
                    else begin
                        state_next = OBI_RX_IDLE;
                    end
                end
            end
        end

        default: begin
            state_next = OBI_RX_IDLE;
        end
    endcase        
end
endmodule
