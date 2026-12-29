package reg_pkg;

    //-------------------------------------------
    // REGISTER CONFIGURATION
    //-------------------------------------------

    localparam REG_ADDR_WIDTH = 32;
    localparam REG_DATA_WIDTH = 32;
    localparam REG_STRB_WIDTH = REG_DATA_WIDTH / 8;


    //-------------------------------------------
    // REGISTER TYPE
    //-------------------------------------------

    typedef struct packed {
        logic we;
        logic valid;
        logic [REG_STRB_WIDTH-1:0] strb;
        logic [REG_ADDR_WIDTH-1:0] addr;
        logic [REG_DATA_WIDTH-1:0] wdata;
    } reg_req_t;

    typedef struct packed {
        logic [REG_DATA_WIDTH-1:0] rdata;
        logic                      error;
        logic                      ready;
    } reg_resp_t;

endpackage
