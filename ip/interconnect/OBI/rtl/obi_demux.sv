import obi_pkg::*;

module obi_demux #(
    parameter int unsigned N_S = 4                          // Number of subordinates
) (
    input logic             clk_i, rst_ni,
    input logic [N_S-1:0]   select_i,                       // One-hot select signal, all-zero = decode miss
    obi_if.subordinate      mng,
    obi_if.manager          sub [N_S]                       // memory side
);
    // Plain arrays for the subordinate side
    logic      [N_S-1:0] s_req, s_rready, s_gnt, s_rvalid;
    obi_req_t            s_req_payload;
    obi_resp_t [N_S-1:0] s_resp;

    // Request route, combinational
    logic      [N_S-1:0] s_req_connect;                       
    // Response route, registered at the address handshake
    logic [N_S-1:0] s_resp_connect;

    logic req_handshake;
    logic resp_handshake;
    logic in_flight;

    // Decode miss: the demux answers itself with err = 1 (no subordinate involved)
    logic can_route;
    logic miss_req;
    logic miss_q;

    always_ff @(posedge clk_i) begin
        if (!rst_ni) begin
            s_resp_connect <= '0;
            miss_q     <= 1'b0;
            in_flight  <= 1'b0;
        end else if (req_handshake) begin
            s_resp_connect <= select_i;
            miss_q     <= ~|select_i;
            in_flight  <= 1'b1;
        end else if (resp_handshake) begin
            in_flight  <= 1'b0;
        end
    end

    // Handshakes, seen from the manager port
    assign req_handshake  = mng.req    && mng.gnt;
    assign resp_handshake = mng.rvalid && mng.rready;

    // Routing: only when nothing is open, or the open one retires this cycle
    assign can_route     = !in_flight || resp_handshake;
    assign s_req_connect = can_route ? select_i : '0;
    assign miss_req      = can_route && mng.req && ~|select_i;

    // Address phase: 1 -> N via s_req_connect
    assign s_req         = s_req_connect & {N_S{mng.req}};
    assign s_req_payload = mng.req_payload;
    assign mng.gnt       = |(s_gnt & s_req_connect) || miss_req;   // a miss is granted at once

    // Response phase: N -> 1 via s_resp_connect
    assign s_rready         = s_resp_connect & {N_S{mng.rready}};
    assign mng.rvalid       = in_flight && (|(s_rvalid & s_resp_connect) || miss_q);

    // Interface array <-> plain arrays
    for (genvar j = 0; j < N_S; j++) begin : g_sub
        assign sub[j].req          = s_req[j];
        assign sub[j].rready       = s_rready[j];
        assign sub[j].req_payload  = s_req_connect[j] ? s_req_payload : '0;
        assign s_gnt[j]            = sub[j].gnt;
        assign s_rvalid[j]         = sub[j].rvalid;
        assign s_resp[j]          = sub[j].resp_payload;  
    end

    always_comb begin 
        // Default values (also the error response for a miss: rdata = 0)
        mng.resp_payload     = '0;
        mng.resp_payload.err = miss_q && in_flight;   // only while the miss response is open

        for (int j = 0; j < N_S; j++)
            if (s_resp_connect[j]) mng.resp_payload = s_resp[j];
    end

endmodule
