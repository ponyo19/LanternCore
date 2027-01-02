package peripheral_pkg;

    //-------------------------------------
    // ADDRESS CONFIG
    //-------------------------------------
    localparam int unsigned SUBSYSTEM_ADDR_WIDTH = 12;
    localparam int unsigned PERIPHERAL_ADDR_WIDTH = 8;

    localparam int unsigned SLOT_WIDTH = SUBSYSTEM_ADDR_WIDTH - PERIPHERAL_ADDR_WIDTH;


    //-------------------------------------
    // ADDRESS TYPE
    //-------------------------------------
    typedef logic [SUBSYSTEM_ADDR_WIDTH-1:0] peripheral_addr_t;
    
    //-------------------------------------
    // ADDRESS MASK
    //-------------------------------------
    localparam peripheral_addr_t REGISTER_MASK   = 12'h0FF;
    localparam peripheral_addr_t PERIPHERAL_MASK = 12'hF00;

    
    //-------------------------------------
    // PERIPHERAL BASE OFFSET
    //-------------------------------------
    localparam peripheral_addr_t I2S_BASE = 12'h100;


    //-------------------------------------
    // APB DEMUX CONFIGURATION
    //-------------------------------------
    localparam int unsigned NUM_APB_PORTS = 2;

    localparam int unsigned APB_IDX_WIDTH =
        (NUM_APB_PORTS > 1) ? $clog2(NUM_APB_PORTS) : 1;


    //-------------------------------------
    // PERIPHERAL INDEX
    //-------------------------------------
    typedef enum logic [APB_IDX_WIDTH-1:0] {
        I2S_IDX = 0,
        ERR_IDX = 1
    } peripheral_idx_t;

endpackage
