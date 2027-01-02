// Generic round-robin arbiter

module rr_arbiter #(
    parameter int N = 2
) (
    input   logic            clk_i, rst_ni,
    input   logic [N-1:0]     req_i,              // One-hot request
    output  logic [N-1:0]     grant_o             // One-hot grant
);

    localparam int PTR_W = (N > 1) ? $clog2(N) : 1;

    logic [PTR_W-1:0]       ptr;        
    logic                   found;
    int                     idx;

    always_comb begin
        grant_o = {N{1'b0}};
        found = 1'b0;

        for (int i = 0; i < N; i++) begin
            idx = (int'(ptr) + 1 + i) % N;
            if (!found & req_i[idx]) begin
                found = 1'b1;
                grant_o[i] = 1'b1;
            end
        end
    end

    always_ff @( posedge clk_i ) begin 
        if (!rst_ni) begin
            ptr <= '0;
        end else begin
            for (int j = 0; j < N; j++) begin
                if (grant_o[j]) ptr <= PTR_W'(j);
            end
        end
    end
    
endmodule
