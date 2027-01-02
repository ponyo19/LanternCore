// Generic round-robin arbiter with OBI-safe locking.
// - The grant stays on the same requester while it waits (req && !accept_i),
//   so the payload a subordinate sees can't switch mid-request.
// - The priority pointer only moves when the grant is accepted (handshake).
module rr_arbiter #(
    parameter int N = 2
) (
    input   logic            clk_i, rst_ni,
    input   logic [N-1:0]    req_i,              // Request vector
    input   logic            accept_i,           // Granted request was accepted downstream (req && gnt)
    output  logic [N-1:0]    grant_o             // One-hot grant
);

    localparam int PTR_W = (N > 1) ? $clog2(N) : 1;

    logic [PTR_W-1:0]       ptr;                // last winner
    logic [N-1:0]           rr_grant;           // round-robin choice this cycle
    logic [N-1:0]           lock_grant;         // held grant
    logic                   locked;
    logic                   found;
    logic [PTR_W-1:0]       idx;

    always_comb begin
        rr_grant = {N{1'b0}};
        found    = 1'b0;

        for (int i = 0; i < N; i++) begin
            idx = PTR_W'((int'(ptr) + 1 + i) % N);
            if (!found && req_i[idx]) begin
                found         = 1'b1;
                rr_grant[idx] = 1'b1;
            end
        end
    end

    assign grant_o = locked ? lock_grant : rr_grant;

    always_ff @(posedge clk_i) begin
        if (!rst_ni) begin
            ptr        <= '0;
            locked     <= 1'b0;
            lock_grant <= '0;
        end else begin
            // Hold the winner until its request is accepted
            locked     <= |(req_i & grant_o) && !accept_i;
            lock_grant <= grant_o;

            // Advance priority past the winner only on acceptance
            if (accept_i) begin
                for (int j = 0; j < N; j++) begin
                    if (grant_o[j]) ptr <= PTR_W'(j);
                end
            end
        end
    end

endmodule
