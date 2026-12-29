/* SoC with
    RV32I LanternCore
    Point-to-point OBI links:
        IF  <-> ROM
        LSU <-> RAM
*/

import lc_pkg::*;
import obi_pkg::*;

module rv32i_obi_soc #(
    parameter              ROM_FILE = "",
    parameter int unsigned ROM_SIZE = 256,                          // words
    parameter int unsigned RAM_SIZE = 256,                          // words
    parameter logic [31:0] ROM_BASE = 32'h0000_0000,
    parameter logic [31:0] RAM_BASE = 32'h0001_0000
) (
    input logic clk_i,
    input logic rst_ni,

    output logic err_o,
    output lc_err_t err_type_o
);

    // OBI links: core side (full address) and memory side (offset address)
    obi_if if_obi  ();
    obi_if lsu_obi ();
    obi_if rom_obi ();
    obi_if ram_obi ();

    // The memories index from address 0: subtract each memory's base address.
    // Addresses below the base wrap to a large index and get an OBI error.
    // (Point-to-point for now; the OBI xbar replaces this block.)
    assign rom_obi.req          = if_obi.req;
    assign rom_obi.rready       = if_obi.rready;
    assign if_obi.gnt           = rom_obi.gnt;
    assign if_obi.rvalid        = rom_obi.rvalid;
    assign if_obi.resp_payload  = rom_obi.resp_payload;

    assign ram_obi.req          = lsu_obi.req;
    assign ram_obi.rready       = lsu_obi.rready;
    assign lsu_obi.gnt          = ram_obi.gnt;
    assign lsu_obi.rvalid       = ram_obi.rvalid;
    assign lsu_obi.resp_payload = ram_obi.resp_payload;

    always_comb begin
        rom_obi.req_payload      = if_obi.req_payload;
        rom_obi.req_payload.addr = if_obi.req_payload.addr - ROM_BASE;

        ram_obi.req_payload      = lsu_obi.req_payload;
        ram_obi.req_payload.addr = lsu_obi.req_payload.addr - RAM_BASE;
    end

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

    mem_obi_ram #(
        .RAM_SIZE (RAM_SIZE)
    ) u_ram (
        .clk_i              (clk_i),
        .rst_ni             (rst_ni),
        .obi                (ram_obi)
    );

endmodule
