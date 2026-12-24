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
    parameter logic [31:0] ROM_BASE = LC_CONFIG_DEFAULT.BOOT_ADDR,
    parameter logic [31:0] RAM_BASE = 32'h0001_0000
) (
    input logic clk_i,
    input logic rst_ni,

    output logic err_o,
    output lc_err_t err_type_o
);

    // OBI link IF <-> ROM
    logic if_obi_gnt, if_obi_rvalid;
    logic if_obi_req, if_obi_rready;

    obi_inst_resp_t if_obi_resp_payload;
    obi_inst_req_t  if_obi_req_payload;

    // OBI link LSU <-> RAM
    logic lsu_obi_gnt, lsu_obi_rvalid;
    logic lsu_obi_req, lsu_obi_rready;

    obi_data_resp_t lsu_obi_resp_payload;
    obi_data_req_t  lsu_obi_req_payload;

    // The memories index from address 0: subtract each memory's base address.
    // Addresses below the base wrap to a large index and get an OBI error.
    obi_inst_req_t  rom_req_payload;
    obi_data_req_t  ram_req_payload;

    always_comb begin
        rom_req_payload      = if_obi_req_payload;
        rom_req_payload.addr = if_obi_req_payload.addr - ROM_BASE;

        ram_req_payload      = lsu_obi_req_payload;
        ram_req_payload.addr = lsu_obi_req_payload.addr - RAM_BASE;
    end

    lc_core u_core (
        .clk_i                  (clk_i),
        .rst_ni                 (rst_ni),
        .err_o                  (err_o),
        .err_type_o             (err_type_o),

        // OBI port IF
        .if_obi_gnt_i           (if_obi_gnt),
        .if_obi_rvalid_i        (if_obi_rvalid),
        .if_obi_req_o           (if_obi_req),
        .if_obi_rready_o        (if_obi_rready),
        .if_obi_resp_payload_i  (if_obi_resp_payload),
        .if_obi_req_payload_o   (if_obi_req_payload),

        // OBI port LSU
        .lsu_obi_gnt_i          (lsu_obi_gnt),
        .lsu_obi_rvalid_i       (lsu_obi_rvalid),
        .lsu_obi_req_o          (lsu_obi_req),
        .lsu_obi_rready_o       (lsu_obi_rready),
        .lsu_obi_resp_payload_i (lsu_obi_resp_payload),
        .lsu_obi_req_payload_o  (lsu_obi_req_payload)
    );

    mem_obi_rom #(
        .ROM_FILE (ROM_FILE),
        .ROM_SIZE (ROM_SIZE)
    ) u_rom (
        .clk_i              (clk_i),
        .rst_ni             (rst_ni),
        .obi_req_i          (if_obi_req),
        .obi_rready_i       (if_obi_rready),
        .obi_gnt_o          (if_obi_gnt),
        .obi_rvalid_o       (if_obi_rvalid),
        .obi_req_payload_i  (rom_req_payload),
        .obi_resp_payload_o (if_obi_resp_payload)
    );

    mem_obi_ram #(
        .RAM_SIZE (RAM_SIZE)
    ) u_ram (
        .clk_i              (clk_i),
        .rst_ni             (rst_ni),
        .obi_req_i          (lsu_obi_req),
        .obi_rready_i       (lsu_obi_rready),
        .obi_gnt_o          (lsu_obi_gnt),
        .obi_rvalid_o       (lsu_obi_rvalid),
        .obi_req_payload_i  (ram_req_payload),
        .obi_resp_payload_o (lsu_obi_resp_payload)
    );

endmodule