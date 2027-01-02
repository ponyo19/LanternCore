// Simple OBI multiplexer: N_M managers -> 1 subordinate, one transaction in flight.
// select_i comes from an arbiter and must stay stable while the selected
// manager's req is high and not yet granted (OBI: payload stable until gnt).
import obi_pkg::*;

module obi_mux #(
    parameter int unsigned N_M = 2          // Number of managers
) (
    input logic             clk_i, rst_ni,
    input logic [N_M-1:0]   select_i,       // One-hot mux select (from the arbiter)
    obi_if.subordinate      mng [N_M],      // manager side
    obi_if.manager          sub             // subordinate side
);
    // Plain arrays for the manager side, so the tools don't complain
    logic      [N_M-1:0] m_req, m_rready, m_gnt, m_rvalid;
    obi_req_t  [N_M-1:0] m_payload;         // every manager's request payload
    obi_req_t            m_req_payload;     // the selected one
    obi_resp_t           m_resp;            // response

    // Request route, combinational
    logic [N_M-1:0] m_req_connect;
    // Response route, registered at the address handshake (who owns the open transaction)
    logic [N_M-1:0] m_resp_connect;

    logic req_handshake;
    logic resp_handshake;
    logic in_flight;

    // Interface array <-> plain arrays
    for (genvar i = 0; i < N_M; i++) begin : g_mng
        assign m_req[i]             = mng[i].req;
        assign m_rready[i]          = mng[i].rready;
        assign m_payload[i]         = mng[i].req_payload;
        assign mng[i].gnt           = m_gnt[i];
        assign mng[i].rvalid        = m_rvalid[i];
        assign mng[i].resp_payload  = m_resp_connect[i] ? m_resp : '0;
    end

    always_ff @(posedge clk_i) begin
        if (!rst_ni) begin
            m_resp_connect <= '0;
            in_flight      <= 1'b0;
        end else if (req_handshake) begin
            m_resp_connect <= m_req_connect;
            in_flight      <= 1'b1;
        end else if (resp_handshake) begin
            in_flight      <= 1'b0;
        end
    end

    // Response phase: 1 -> N via m_resp_connect (registered)
    assign m_resp         = sub.resp_payload;
    assign m_rvalid       = m_resp_connect & {N_M{in_flight && sub.rvalid}};
    assign sub.rready     = |(m_rready & m_resp_connect);
    assign resp_handshake = sub.rvalid && sub.rready;

    // Address phase: N -> 1 via m_req_connect
    // Only when nothing is open, or the open one retires this cycle
    assign m_req_connect  = (!in_flight || resp_handshake) ? select_i : '0;
    assign sub.req        = |(m_req & m_req_connect);

    always_comb begin : obi_payload_mux
        m_req_payload = '0;
        for (int i = 0; i < N_M; i++)
            if (m_req_connect[i]) m_req_payload = m_payload[i];
    end
    assign sub.req_payload = m_req_payload;

    // gnt comes back from the subordinate: keep it out of the block that drives req
    assign m_gnt          = m_req_connect & {N_M{sub.gnt}};
    assign req_handshake  = sub.req && sub.gnt;

endmodule
