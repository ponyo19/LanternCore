// Simple OBI multiplexer with built-in round-robin arbiter

module obi_mux #(
    parameter int unsigned N_M = 2,                         // Number of subordinates
) (
    input logic clk_i, rst_ni,
    input logic [N_S-1:0]   select_i                         
    obi_if.subordinate      mng [N_M],                           
    obi_if.manager          sub                           
);

    
    
endmodule