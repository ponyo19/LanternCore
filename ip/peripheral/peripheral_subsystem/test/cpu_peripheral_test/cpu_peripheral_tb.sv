/* Testbench peripheral subsystem for CPU driven level
    RV32I LanternCore
    Point-to-point OBI links:
        IF  <-> ROM
        LSU <-> Peripheral Subsystem
*/

import lc_pkg::*;
import obi_pkg::*;

module cpu_peripheral_tb #(
    parameter              ROM_FILE = "firmware/passthrough.hex",
    parameter int unsigned ROM_SIZE = 256,                          // words
    parameter logic [31:0] ROM_BASE = 32'h0000_0000,
    parameter logic [31:0] RAM_BASE = 32'h0001_0000
) (
    input logic clk_i,
    input logic rst_ni,

    // I2S interface
    input  logic sd_i,
    output logic sd_o,
    output logic ws_o,
    output logic bclk_o,

    output logic err_o,
    output lc_err_t err_type_o,

    // Debug output
    output logic firmware_fail_o
);

    // OBI links: core side (full address) and memory side (offset address)
    obi_if if_obi  ();
    obi_if lsu_obi ();
    obi_if rom_obi ();
    obi_if subsystem_obi ();

    // The memories index from address 0: subtract each memory's base address.
    // Addresses below the base wrap to a large index and get an OBI error.
    // (Point-to-point for now; the OBI xbar replaces this block.)
    assign rom_obi.req          = if_obi.req;
    assign rom_obi.rready       = if_obi.rready;
    assign if_obi.gnt           = rom_obi.gnt;
    assign if_obi.rvalid        = rom_obi.rvalid;
    assign if_obi.resp_payload  = rom_obi.resp_payload;

    assign subsystem_obi.req          = lsu_obi.req;
    assign subsystem_obi.rready       = lsu_obi.rready;
    assign subsystem_obi.req_payload  = lsu_obi.req_payload;
    assign lsu_obi.gnt          = subsystem_obi.gnt;
    assign lsu_obi.rvalid       = subsystem_obi.rvalid;
    assign lsu_obi.resp_payload = subsystem_obi.resp_payload;

    always_comb begin
        rom_obi.req_payload      = if_obi.req_payload;
        rom_obi.req_payload.addr = if_obi.req_payload.addr - ROM_BASE;
    end

    // Firmware fail logic
    assign firmware_fail_o = lsu_obi.req && lsu_obi.gnt &&
                             lsu_obi.req_payload.we &&
                             lsu_obi.req_payload.be    == 4'b1111 &&
                             lsu_obi.req_payload.addr == 32'h0000_0110 &&
                             lsu_obi.req_payload.wdata == 32'hDEAD_BEEF;
                             

    lc_core #(
        .g_BOOT_ADDR (ROM_BASE)
    ) u_core (
        .clk_i                  (clk_i),
        .rst_ni                 (rst_ni),
        .err_o                  (err_o),
        .err_type_o             (err_type_o),

        .if_obi                 (if_obi),
        .lsu_obi                (lsu_obi)
    );

    mem_obi_rom #(
        .ROM_FILE (ROM_FILE),
        .ROM_SIZE (ROM_SIZE)
    ) u_rom (
        .clk_i              (clk_i),
        .rst_ni             (rst_ni),
        .obi                (rom_obi)
    );

    // Subsystem connection
    obi_periph_subsystem u_subsys 
    (
        .clk_i  (clk_i),
        .rst_ni (rst_ni),

        .obi    (subsystem_obi),
        
        .sd_i   (sd_i),
        .sd_o   (sd_o),

        .ws_o   (ws_o),
        .bclk_o (bclk_o)
    );


endmodule