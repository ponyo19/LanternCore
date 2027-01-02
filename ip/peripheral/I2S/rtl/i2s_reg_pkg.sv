package i2s_reg_pkg;
    import reg_pkg::REG_DATA_WIDTH;

    //--------------------------------------------
    // REGISTER CONFIGURATION
    //--------------------------------------------
    localparam int unsigned I2S_REG_ADDR_WIDTH = 8;

    //--------------------------------------------
    // REGISTER TYPE
    //--------------------------------------------
    typedef logic [I2S_REG_ADDR_WIDTH-1:0] i2s_reg_addr_t;

    //--------------------------------------------
    // REGISTER OFFSET
    //--------------------------------------------
    localparam i2s_reg_addr_t I2S_CTRL      = 8'h00;
    localparam i2s_reg_addr_t I2S_CONFIG    = 8'h04;
    localparam i2s_reg_addr_t I2S_RX_DATA_L = 8'h08;
    localparam i2s_reg_addr_t I2S_RX_DATA_R = 8'h0C;
    localparam i2s_reg_addr_t I2S_TX_DATA_L = 8'h10;
    localparam i2s_reg_addr_t I2S_TX_DATA_R = 8'h14;
    localparam i2s_reg_addr_t I2S_LEVEL     = 8'h18;
    localparam i2s_reg_addr_t I2S_STATUS    = 8'h1C;


    //--------------------------------------------
    // REGISTER RESET VALUE
    //--------------------------------------------
    localparam logic [REG_DATA_WIDTH-1:0] I2S_CTRL_RESET      = '0;
    localparam logic [REG_DATA_WIDTH-1:0] I2S_TX_DATA_L_RESET = '0;
    localparam logic [REG_DATA_WIDTH-1:0] I2S_CONFIG_RESET = {
        8'h00,                      // Reserved
        16'd1,                      // CLK_DIV
        4'h0,                       // Reserved
        i2s_pkg::I2S_WIDTH_16,      // SLOT_WIDTH
        i2s_pkg::I2S_WIDTH_16       // DATA_WIDTH
    };


    //--------------------------------------------
    // HARDWARE INTERFACE CONFIGURATION
    //--------------------------------------------

    localparam int unsigned I2S_CLK_DIV_W =
        i2s_pkg::I2S_CONFIG_DEFAULT.CLK_DIV_WIDTH;

    localparam int unsigned I2S_DATA_WIDTH =
        i2s_pkg::I2S_CONFIG_DEFAULT.MAX_DATA_WIDTH;

    localparam int unsigned I2S_FIFO_DEPTH =
        i2s_pkg::I2S_CONFIG_DEFAULT.FIFO_DEPTH;

    localparam int unsigned I2S_FIFO_LEVEL_W =
        $clog2(I2S_FIFO_DEPTH + 1);

    localparam int unsigned I2S_FRAME_WIDTH =
        2 * I2S_DATA_WIDTH;

    //--------------------------------------------
    // HARDWARE TO REGISTER INTERFACE
    //--------------------------------------------

    typedef struct packed {

        // STATUS
        logic tx_underflow;
        logic rx_overflow;
        logic tx_full;
        logic tx_empty;
        logic rx_full;
        logic rx_empty;
        logic tx_sync;
        logic rx_sync;

        // LEVEL
        logic [I2S_FIFO_LEVEL_W-1:0] tx_level;
        logic [I2S_FIFO_LEVEL_W-1:0] rx_level;

        // TX FIFO
        logic tx_ready;

        // RX FIFO
        logic [I2S_FRAME_WIDTH-1:0] rx_data;
        logic                       rx_valid;

    } i2s_hw2reg_t;

    //--------------------------------------------
    // REGISTER TO HARDWARE INTERFACE
    //--------------------------------------------

    typedef struct packed {

        // CTRL
        logic tx_en;
        logic rx_en;
        logic clk_en;
        logic tx_flush;
        logic rx_flush;

        // CONFIG
        i2s_pkg::i2s_width_t      data_width;
        i2s_pkg::i2s_width_t      slot_width;
        logic [I2S_CLK_DIV_W-1:0] clk_div;

        // TX FIFO
        logic [I2S_FRAME_WIDTH-1:0] tx_data;
        logic                       tx_valid;

        // RX FIFO
        logic rx_ready;

    } i2s_reg2hw_t;

endpackage
