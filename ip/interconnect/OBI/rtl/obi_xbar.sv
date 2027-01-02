// OBI crossbar: N_M managers x N_S subordinates, one transaction in flight per manager.
//
//   mng[i] -> obi_decoder (select + base stripping) -> obi_demux -> obi_mux[j] -> sub[j]
//
// - Each manager decodes its own address; a miss (or CONNECT[i][j] = 0) is answered
//   by the demux itself with err = 1.
// - Each subordinate has a round-robin arbiter feeding its obi_mux select.
// - Subordinates see the offset address (addr - base, from the decoder), so they index from 0.
module obi_xbar
    import obi_pkg::*;
#(
    parameter int unsigned                  N_M      = 2,   // Number of managers
    parameter int unsigned                  N_S      = 4,   // Number of subordinates
    parameter obi_addr_region_t [N_S-1:0]   ADDR_MAP = '0,  // {base, size} per subordinate
    parameter logic [N_M-1:0][N_S-1:0]      CONNECT  = '1   // routing matrix: CONNECT[i][j] = manager i may reach sub j
) (
    input logic         clk_i, rst_ni,
    obi_if.subordinate  mng [N_M],
    obi_if.manager      sub [N_S]                           // memory side
);

    // ---------------- Manager side: decoder + demux per manager ----------------
    for (genvar i = 0; i < N_M; i++) begin : g_mng
        logic [N_S-1:0]        select;
        logic [ADDR_WIDTH-1:0] offset;

        obi_if dec ();                                      // mng[i] with the address replaced by the offset
        obi_if dmx [N_S] ();                                // demux outputs

        obi_decoder #(
            .N_S      (N_S),
            .ADDR_MAP (ADDR_MAP),
            .CONNECT  (CONNECT[i])
        ) u_decoder (
            .addr_i   (mng[i].req_payload.addr),
            .select_o (select),
            .offset_o (offset)
        );

        always_comb begin
            dec.req_payload      = mng[i].req_payload;
            dec.req_payload.addr = offset;
        end
        assign dec.req              = mng[i].req;
        assign dec.rready           = mng[i].rready;
        assign mng[i].gnt           = dec.gnt;
        assign mng[i].rvalid        = dec.rvalid;
        assign mng[i].resp_payload  = dec.resp_payload;

        obi_demux #(
            .N_S      (N_S)
        ) u_demux (
            .clk_i    (clk_i),
            .rst_ni   (rst_ni),
            .select_i (select),
            .mng      (dec),
            .sub      (dmx)
        );
    end

    // ---------------- Subordinate side: arbiter + mux per subordinate ----------------
    for (genvar j = 0; j < N_S; j++) begin : g_sub
        obi_if mux_in [N_M] ();                             // one link from every manager's demux

        logic [N_M-1:0] arb_req, arb_grant;

        for (genvar k = 0; k < N_M; k++) begin : g_link
            assign arb_req[k] = mux_in[k].req;
        end

        rr_arbiter #(
            .N        (N_M)
        ) u_arbiter (
            .clk_i    (clk_i),
            .rst_ni   (rst_ni),
            .req_i    (arb_req),
            .accept_i (sub[j].req && sub[j].gnt),
            .grant_o  (arb_grant)
        );

        obi_mux #(
            .N_M      (N_M)
        ) u_mux (
            .clk_i    (clk_i),
            .rst_ni   (rst_ni),
            .select_i (arb_grant),
            .mng      (mux_in),
            .sub      (sub[j])
        );
    end

    // ---------------- Cross links: demux[i] port j <-> mux[j] input i ----------------
    for (genvar i = 0; i < N_M; i++) begin : g_row
        for (genvar j = 0; j < N_S; j++) begin : g_col
            assign g_sub[j].mux_in[i].req          = g_mng[i].dmx[j].req;
            assign g_sub[j].mux_in[i].rready       = g_mng[i].dmx[j].rready;
            assign g_sub[j].mux_in[i].req_payload  = g_mng[i].dmx[j].req_payload;
            assign g_mng[i].dmx[j].gnt             = g_sub[j].mux_in[i].gnt;
            assign g_mng[i].dmx[j].rvalid          = g_sub[j].mux_in[i].rvalid;
            assign g_mng[i].dmx[j].resp_payload    = g_sub[j].mux_in[i].resp_payload;
        end
    end

endmodule
