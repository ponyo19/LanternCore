module lc_lsu 
    import lc_pkg::*;
    import obi_pkg::*;
(
    input logic clk_i,
    input logic rst_ni,

    input logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] addr_i,
    input logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] wdata_i,

    output logic ready_o,    // LSU ready to accept new request
    output logic done_o,
    output logic err_o,
    output lc_err_t err_type_o,

    // Memory read signal
    input  logic re_i, 
    input  logic mem_unsigned_i,
    output logic [LC_CONFIG_DEFAULT.DATA_WIDTH-1:0] data_o,

    // Memory write signals
    input logic         we_i,

    // Memory access size
    input lc_mem_size_t mem_size_i,

    // OBI's interface
    input  logic obi_gnt_i, obi_rvalid_i,
    output logic obi_req_o, obi_rready_o,

    input  obi_data_resp_t obi_resp_payload_i,
    output obi_data_req_t  obi_req_payload_o
);
    typedef enum logic { 
        IDLE = 1'b0,
        PROCESS = 1'b1
    } state_t;
    state_t state, state_next;

    logic valid_req, misaligned, can_issue, obi_accepted;
    assign valid_req = re_i || we_i;
    assign misaligned = (mem_size_i == MEM_H && addr_i[0]) || (mem_size_i == MEM_W && addr_i[1:0] != 2'b00);
    assign can_issue = (state == IDLE) || (state == PROCESS && obi_rvalid_i);       //ready also on data out cycle for back to back requests

    assign obi_req_o = rst_ni && can_issue && !misaligned && valid_req;
    assign obi_accepted = obi_req_o && obi_gnt_i;
    assign ready_o = can_issue && (obi_gnt_i || misaligned);
    assign obi_rready_o = 1'b1;


    logic [1:0]   off_reg;
    lc_mem_size_t mem_size_reg;
    logic         mem_unsigned_reg, load_op_reg, misaligned_reg;

    always_ff @(posedge clk_i) begin 
        if (!rst_ni) begin
            off_reg <= '0;
            mem_size_reg <= MEM_B;
            mem_unsigned_reg <= 1'b0;
            load_op_reg <= 1'b0;
            misaligned_reg <= 1'b0;
        end else begin
            misaligned_reg <= can_issue && valid_req && misaligned;
            if (obi_accepted) begin
                off_reg <= addr_i[1:0];
                mem_size_reg <= mem_size_i;
                mem_unsigned_reg <= mem_unsigned_i;
                load_op_reg <= re_i;
            end        
        end
    end

    //req path
    always_comb begin 
        obi_req_payload_o = OBI_DATA_REQ_RESET_VAL;
        obi_req_payload_o.addr = {addr_i[31:2], 2'b00};
        obi_req_payload_o.we = we_i;
        case(mem_size_i)
            MEM_B: begin 
                obi_req_payload_o.be = 4'b0001 << addr_i[1:0];
                obi_req_payload_o.wdata = {4{wdata_i[7:0]}};
            end
            MEM_H: begin 
                obi_req_payload_o.be = 4'b0011 << addr_i[1:0];
                obi_req_payload_o.wdata = {2{wdata_i[15:0]}};
            end
            default: begin
                obi_req_payload_o.be = 4'b1111;
                obi_req_payload_o.wdata = wdata_i;
            end
        endcase
    end

    //resp path
    logic rsp_valid;
    logic [15:0] rdata_sel;
    assign rsp_valid = (state == PROCESS) && obi_rvalid_i;
    assign rdata_sel = 16'(obi_resp_payload_i.rdata >> {off_reg, 3'b000});

    always_comb begin 
        data_o = '0;
        if (rsp_valid && load_op_reg) begin 
            case(mem_size_reg)
                MEM_B: data_o = {{24{!mem_unsigned_reg && rdata_sel[7]}}, rdata_sel[7:0]};
                MEM_H: data_o = {{16{!mem_unsigned_reg && rdata_sel[15]}}, rdata_sel};
                default: data_o = obi_resp_payload_i.rdata;
            endcase
        end
    end
    
    assign done_o = rsp_valid || misaligned_reg;
    assign err_o = (rsp_valid && obi_resp_payload_i.err) || misaligned_reg;
    assign err_type_o = misaligned_reg ? LSU_MISALIGNED_ERR : LSU_BUS_ERR;

    always_ff @(posedge clk_i) begin
        if (!rst_ni) state <= IDLE;
        else        state <= state_next;
    end

    always_comb begin
        state_next = state;
        case(state)
            IDLE: begin
                if (obi_accepted) begin
                    state_next = PROCESS;
                end
            end
            PROCESS: begin 
                if (obi_rvalid_i) begin
                    state_next = obi_accepted ? PROCESS : IDLE;   //back to back requests
                end
            end
            default: state_next = IDLE;
        endcase
    end
endmodule
