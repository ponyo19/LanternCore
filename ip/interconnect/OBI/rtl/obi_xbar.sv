module obi_xbar #(
    parameter int unsigned N_M = 2,                       // Number of managers
    parameter int unsigned N_S = 4,                       // Number of subordinates
    parameter logic [N_M-1:0][N_S-1:0] CONNECT = '1      // routing matrix
) (
    input logic clk_i, rst_ni,
    obi_if.subordinate mng [N_M],                           
    obi_if.manager     sub [N_S]                          // memory side
);



endmodule