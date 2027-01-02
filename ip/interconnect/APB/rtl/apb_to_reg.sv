module apb_to_reg 
    import reg_pkg::*;
    import apb_pkg::*;
(
    // APB interface
    input  apb_req_t  apb_req_i,
    output apb_resp_t apb_resp_o,

    input  reg_resp_t reg_resp_i,
    output reg_req_t  reg_req_o
);

//-------------------------------------------
// REG response to APB response
//-------------------------------------------
assign apb_resp_o.pready  = reg_resp_i.ready;
assign apb_resp_o.prdata  = reg_resp_i.rdata;
assign apb_resp_o.pslverr = reg_resp_i.error;

//-------------------------------------------
// APB request to REG request
//-------------------------------------------
assign reg_req_o.we    = apb_req_i.pwrite;
assign reg_req_o.strb  = apb_req_i.pstrb;
assign reg_req_o.wdata = apb_req_i.pwdata;
assign reg_req_o.addr  = apb_req_i.paddr;
assign reg_req_o.valid = apb_req_i.psel && apb_req_i.penable;
endmodule

