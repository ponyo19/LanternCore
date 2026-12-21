// OBI link: handshake plus the unified obi_pkg payloads.
//   manager     : the side that issues requests (IF, LSU, xbar outputs)
//   subordinate : the side that answers them (memories, peripherals, xbar inputs)
//   monitor     : read-only view for checkers and trackers
// The interface has no type parameters on purpose: Yosys' native SV
// frontend rejects `parameter type`. Connect it as .port(bus) and put the
// modport in the module header, not at the instance.
interface obi_if;
    import obi_pkg::*;

    logic      req;
    logic      gnt;
    logic      rvalid;
    logic      rready;
    obi_req_t  req_payload;
    obi_resp_t resp_payload;

    modport manager (
        output req, rready, req_payload,
        input  gnt, rvalid, resp_payload
    );

    modport subordinate (
        input  req, rready, req_payload,
        output gnt, rvalid, resp_payload
    );

    modport monitor (
        input req, gnt, rvalid, rready, req_payload, resp_payload
    );

endinterface
