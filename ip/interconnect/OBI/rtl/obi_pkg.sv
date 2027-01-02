package obi_pkg;

    parameter ADDR_WIDTH = 32;
    parameter DATA_WIDTH = 32;

    // Unified OBI payloads, shared by the instruction and data buses.
    // Read-only managers (IF) drive we = 0 and be = '1.
    typedef struct packed {
        logic [ADDR_WIDTH-1:0]     addr;
        logic                      we;
        logic [(DATA_WIDTH/8)-1:0] be;
        logic [DATA_WIDTH-1:0]     wdata;
    } obi_req_t;

    typedef struct packed {
        logic [DATA_WIDTH-1:0] rdata;
        logic                  err;
    } obi_resp_t;

    typedef struct packed {
        logic [ADDR_WIDTH-1:0] base;
        logic [ADDR_WIDTH-1:0] size;   // bytes, power of two; base aligned to size
    } obi_addr_region_t;

    // Reset value
    parameter obi_req_t OBI_REQ_RESET_VAL = '{addr: '0, we: 1'b0, be: '0, wdata: '0};

endpackage
