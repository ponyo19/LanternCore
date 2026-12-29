package apb_pkg;

    //-------------------------------------------
    // APB BUS CONFIG
    //-------------------------------------------
    localparam APB_DATA_WIDTH  = 32;
    localparam APB_ADDR_WIDTH  = 32;
    localparam APB_STRB_WIDTH = APB_DATA_WIDTH / 8;


    //-------------------------------------------
    // APB TYPE
    //-------------------------------------------
    typedef logic [APB_DATA_WIDTH-1:0] apb_data_t;
    typedef logic [APB_ADDR_WIDTH-1:0] apb_addr_t;
    typedef logic [APB_STRB_WIDTH-1:0] apb_strb_t;


    //-------------------------------------------
    // APB REQ AND RESP
    //-------------------------------------------
    typedef struct packed {
        apb_data_t                 pwdata;
        apb_addr_t                 paddr;
        apb_strb_t                 pstrb;
        logic [2:0]                pprot;
        logic                      psel;
        logic                      penable;
        logic                      pwrite;
    } apb_req_t;


    typedef struct packed {
        apb_data_t                 prdata;
        logic                      pready;
        logic                      pslverr;      
    }apb_resp_t;


    //-------------------------------------------
    // APB FSM
    //-------------------------------------------
    typedef enum logic [1:0] {
        APB_IDLE   = 2'b00,
        APB_SETUP  = 2'b01,
        APB_ACCESS = 2'b10
    } apb_state_t;


endpackage
