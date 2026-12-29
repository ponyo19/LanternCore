module apb_demux
    import apb_pkg::*;
#(
    parameter int unsigned NBR_OF_PORTS = 2,
    localparam int unsigned IDX_WIDTH = 
        (NBR_OF_PORTS==1) ? 1 : $clog2(NBR_OF_PORTS)
)
(   
    // Adapter facing if
    input apb_req_t sub_req_i,
    output apb_resp_t sub_resp_o,

    // Input from peripheral decoder
    input logic [IDX_WIDTH-1:0] idx_i,

    // Peripheral facing if
    input  apb_resp_t manager_resp_i  [0:NBR_OF_PORTS-1],
    output apb_req_t  manager_req_o   [0:NBR_OF_PORTS-1]
);

// Select the correct peripheral through psel
for (genvar i = 0; i < NBR_OF_PORTS; i++) begin: select_peripheral
    always_comb begin
        manager_req_o[i] = sub_req_i;
        manager_req_o[i].psel = sub_req_i.psel && (IDX_WIDTH'(i) == idx_i);
    end
end

// Error response if mapped to unidentified address 
always_comb begin
    sub_resp_o.prdata  =   '0;
    sub_resp_o.pready  = 1'b1;
    sub_resp_o.pslverr = sub_req_i.psel && sub_req_i.penable;

// Connect peripheral output to bridge
    for (int unsigned j = 0; j < NBR_OF_PORTS; j++) begin: data_transmissison
        if ((IDX_WIDTH'(j) == idx_i) && (IDX_WIDTH'(j) != peripheral_pkg::ERR_IDX)) begin
            sub_resp_o = manager_resp_i[j];
        end
    end
end

endmodule
