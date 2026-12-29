module obi_to_apb 
    import obi_pkg::*;
    import apb_pkg::*;
(
    input logic clk_i,
    input logic rst_ni, 

    // Obi facing interface
    obi_if.subordinate obi,

    // Peripheral facing interface
    input  apb_resp_t apb_resp_i,
    output apb_req_t  apb_req_o
);

//--------------------------------------------
// APB LOGIC
//--------------------------------------------
apb_state_t apb_state, apb_state_next;

logic can_load;
logic transmission;
apb_data_t apb_data_r;
apb_addr_t apb_addr_r;
apb_strb_t apb_strb_r;
logic      apb_we_r;
assign can_load = (apb_state == APB_IDLE) && obi_handshake || ((apb_state == APB_ACCESS) && apb_resp_i.pready);
assign transmission = (apb_state == APB_SETUP) || (apb_state == APB_ACCESS);

assign apb_req_o.pprot = 3'b000;
assign apb_req_o.pstrb   = apb_strb_r;
assign apb_req_o.pwdata  = apb_data_r;
assign apb_req_o.paddr   = apb_addr_r;
assign apb_req_o.pwrite  = apb_we_r;
assign apb_req_o.psel    = transmission;
assign apb_req_o.penable = (apb_state == APB_ACCESS);

always_ff @(posedge clk_i) begin
    if (!rst_ni) begin
        apb_data_r <= '0;
        apb_addr_r <= '0;
        apb_strb_r <= '0;
        apb_we_r   <= 1'b0;
        apb_state  <= APB_IDLE;
    end else begin
        if (can_load) begin
            apb_data_r <= obi.req_payload.wdata;
            apb_addr_r <= obi.req_payload.addr;
            apb_strb_r <= obi.req_payload.we ? obi.req_payload.be : '0;
            apb_we_r   <= obi.req_payload.we;
        end

        apb_state <= apb_state_next;
    end
end

always_comb begin
    apb_state_next = apb_state;
    case (apb_state)
        APB_IDLE: begin
            if (obi_handshake) begin
                apb_state_next = APB_SETUP;
            end
        end

        APB_SETUP: begin
            apb_state_next = APB_ACCESS;
        end

        APB_ACCESS: begin
            if (apb_resp_i.pready) begin
                apb_state_next = APB_IDLE;
                if (obi_handshake) begin
                    apb_state_next = APB_SETUP;
                end
            end
        end

        default: begin
            apb_state_next = APB_IDLE;
        end
    endcase
end

//--------------------------------------------
// OBI LOGIC
//--------------------------------------------
typedef enum logic {
    OBI_RX_IDLE, OBI_RX_DATA
} obi_state_t;

obi_state_t obi_state, obi_state_next;

logic obi_handshake;
assign obi.resp_payload.rdata = apb_resp_i.prdata;
assign obi.resp_payload.err   = apb_resp_i.pslverr;
assign obi_handshake = obi.gnt && obi.req;
assign obi.rvalid = (apb_state == APB_ACCESS) && (apb_resp_i.pready);
assign obi.gnt = obi.req && ((obi_state == OBI_RX_IDLE) || ((obi_state == OBI_RX_DATA) && obi.rvalid));

always_ff @(posedge clk_i) begin
    if (!rst_ni) begin
        obi_state <= OBI_RX_IDLE;
    end else begin
        obi_state <= obi_state_next;
    end
end

always_comb begin
    obi_state_next = obi_state;
    case (obi_state) 
        OBI_RX_IDLE: begin
            if (obi_handshake) begin
                obi_state_next = OBI_RX_DATA;
            end
        end

        OBI_RX_DATA: begin
            if (obi.rvalid) begin
                if (obi_handshake) begin
                    obi_state_next = OBI_RX_DATA;
                end 
                else begin
                    obi_state_next = OBI_RX_IDLE;
                end
            end
        end

        default: begin
            obi_state_next = OBI_RX_IDLE;
        end
    endcase        
end
endmodule
