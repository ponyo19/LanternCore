// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"
class Vtop_apb_pkg;
class Vtop_i2s_pkg;
class Vtop_i2s_reg_pkg;
class Vtop_obi_if;
class Vtop_obi_pkg;
class Vtop_peripheral_pkg;
class Vtop_reg_pkg;


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop___024root final {
  public:
    // CELLS
    Vtop_peripheral_pkg* __PVT__peripheral_pkg;
    Vtop_obi_pkg* __PVT__obi_pkg;
    Vtop_apb_pkg* __PVT__apb_pkg;
    Vtop_i2s_reg_pkg* __PVT__i2s_reg_pkg;
    Vtop_reg_pkg* __PVT__reg_pkg;
    Vtop_i2s_pkg* __PVT__i2s_pkg;
    Vtop_obi_if* __PVT__subsystem_tb__DOT__obi;

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk_i,0,0);
        VL_IN8(rst_ni,0,0);
        VL_IN8(obi_req_i,0,0);
        VL_IN8(obi_we_i,0,0);
        VL_IN8(obi_be_i,3,0);
        VL_OUT8(obi_gnt_o,0,0);
        VL_OUT8(obi_rvalid_o,0,0);
        VL_OUT8(obi_err_o,0,0);
        VL_IN8(loop_en,0,0);
        VL_IN8(sd_i,0,0);
        VL_OUT8(sd_o,0,0);
        VL_OUT8(ws_o,0,0);
        VL_OUT8(bclk_o,0,0);
        CData/*0:0*/ subsystem_tb__DOT__clk_i;
        CData/*0:0*/ subsystem_tb__DOT__rst_ni;
        CData/*0:0*/ subsystem_tb__DOT__obi_req_i;
        CData/*0:0*/ subsystem_tb__DOT__obi_we_i;
        CData/*3:0*/ subsystem_tb__DOT__obi_be_i;
        CData/*0:0*/ subsystem_tb__DOT__obi_gnt_o;
        CData/*0:0*/ subsystem_tb__DOT__obi_rvalid_o;
        CData/*0:0*/ subsystem_tb__DOT__obi_err_o;
        CData/*0:0*/ subsystem_tb__DOT__loop_en;
        CData/*0:0*/ subsystem_tb__DOT__sd_i;
        CData/*0:0*/ subsystem_tb__DOT__sd_o;
        CData/*0:0*/ subsystem_tb__DOT__ws_o;
        CData/*0:0*/ subsystem_tb__DOT__bclk_o;
        CData/*4:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o;
        CData/*4:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__invalid_write_access;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__incomplete_write;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__write_full_fifo;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg_error;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg_we;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rx_en_q;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_q;
        CData/*1:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q;
        CData/*1:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__slot_width_q;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_write_left;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_left_valid;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_field__DOT__sw_we_i;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_field__DOT__sw_we_i;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__tx_underflow_o;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__rx_overflow_o;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__bclk_int;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__flush_i;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__valid_i;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__ready_o;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__valid_o;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__ready_i;
        CData/*3:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__wr_ptr_q;
        CData/*3:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__rd_ptr_q;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__push;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__pop;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__flush_i;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_i;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_o;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_o;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_i;
        CData/*3:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__wr_ptr_q;
        CData/*3:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__push;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__pop;
    };
    struct {
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sd_i;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sync_o;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__frame_sync_r;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ws_r;
        CData/*4:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__bit_cnt;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__shift_en;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__final_bit;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__right_done;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__sync_o;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__ws_r;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__slot_start_r;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__frame_start;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__frame_sync_r;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_rise_en_o;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_fall_en_o;
        CData/*4:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__ws_cnt;
        CData/*4:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__slot_reload;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_clk_tick;
        CData/*1:0*/ subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state;
        CData/*1:0*/ subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state_next;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__can_load;
        CData/*3:0*/ subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_strb_r;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_we_r;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state;
        CData/*0:0*/ subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state_next;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_3;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_5;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_6;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_9;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_19;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_20;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_21;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_23;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_24;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_25;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_28;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_31;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_34;
        CData/*0:0*/ __Vtrigprevexpr___TOP__subsystem_tb__DOT__clk_i__0;
        SData/*15:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_q;
        SData/*15:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_cnt;
        VL_IN(obi_addr_i,31,0);
        VL_IN(obi_wdata_i,31,0);
        VL_OUT(obi_rdata_o,31,0);
        IData/*31:0*/ subsystem_tb__DOT__obi_addr_i;
        IData/*31:0*/ subsystem_tb__DOT__obi_wdata_i;
        IData/*31:0*/ subsystem_tb__DOT__obi_rdata_o;
        IData/*31:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__left_data;
        IData/*31:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rdata;
        IData/*31:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r;
        IData/*31:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r;
        IData/*31:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__ld_r;
        IData/*31:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__rd_r;
        IData/*31:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__shift_r;
        IData/*31:0*/ subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_data_r;
        IData/*31:0*/ subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_addr_r;
        IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_13;
        VlWide<3>/*90:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg2hw_o;
        QData/*63:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__data_i;
        QData/*33:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_apb_to_reg__DOT__apb_resp_o;
        VlWide<3>/*69:0*/ subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_apb_to_reg__DOT__reg_req_o;
        QData/*33:0*/ subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_resp_i;
        VlWide<3>/*73:0*/ subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_req_o;
        VlUnpacked<VlWide<3>/*73:0*/, 2> subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int;
    };
    struct {
        VlUnpacked<QData/*33:0*/, 2> subsystem_tb__DOT__u_dut__DOT__manager_apb_resp_int;
        VlUnpacked<QData/*63:0*/, 16> subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem;
        VlUnpacked<QData/*63:0*/, 16> subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem;
        VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
        VlUnpacked<CData/*0:0*/, 3> __Vm_traceActivity;
    };

    // INTERNAL VARIABLES
    Vtop__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* namep);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
