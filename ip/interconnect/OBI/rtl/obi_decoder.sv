// Address decoder: one-hot select for obi_demux, plus a miss bit for the error subordinate.
module obi_decoder
    import obi_pkg::*;
#(
    parameter int unsigned                  N_S      = 4,
    parameter obi_addr_region_t [N_S-1:0]   ADDR_MAP = '0,     // {base, size} per subordinate
    parameter logic             [N_S-1:0]   CONNECT  = '1      // which subordinates this manager may reach
) (
    input  logic [ADDR_WIDTH-1:0] addr_i,
    output logic [N_S-1:0]        select_o,                  // one-hot, all-zero on a miss
    output logic                  miss_o                     // route to the error subordinate
);

    for (genvar j = 0; j < N_S; j++) begin : g_region
        // Offset bits inside the region (constant at elaboration)
        localparam logic [ADDR_WIDTH-1:0] MASK = ADDR_MAP[j].size - 1;

        assign select_o[j] = CONNECT[j] && ((addr_i & ~MASK) == ADDR_MAP[j].base);

        // Elaboration-time sanity checks on the map
        if (ADDR_MAP[j].size == 0 || (ADDR_MAP[j].size & MASK) != 0) begin : g_bad_size
            $error("obi_decoder: region %0d size is not a power of two", j);
        end
        if ((ADDR_MAP[j].base & MASK) != 0) begin : g_bad_base
            $error("obi_decoder: region %0d base is not aligned to its size", j);
        end
        for (genvar k = j + 1; k < N_S; k++) begin : g_overlap
            // 64-bit sums so a region at the top of the address space can't wrap
            if (64'(ADDR_MAP[j].base) < 64'(ADDR_MAP[k].base) + 64'(ADDR_MAP[k].size) &&
                64'(ADDR_MAP[k].base) < 64'(ADDR_MAP[j].base) + 64'(ADDR_MAP[j].size)) begin : g_err
                $error("obi_decoder: regions %0d and %0d overlap", j, k);
            end
        end
    end

    assign miss_o = ~|select_o;

endmodule
