// Address decoder: one-hot select for obi_demux (all-zero on a miss; the demux answers misses with err)
// and the region offset (addr - base) for the selected subordinate.
module obi_decoder
    import obi_pkg::*;
#(
    parameter int unsigned                  N_S      = 4,
    parameter obi_addr_region_t [N_S-1:0]   ADDR_MAP = '0,     // {base, size} per subordinate
    parameter logic             [N_S-1:0]   CONNECT  = '1      // which subordinates this manager may reach
) (
    input  logic [ADDR_WIDTH-1:0] addr_i,
    output logic [N_S-1:0]        select_o,                  // one-hot, all-zero on a miss
    output logic [ADDR_WIDTH-1:0] offset_o                   // addr_i with the region base stripped (don't care on a miss)
);

    // Offset bits shared by every region this manager can reach: kept unconditionally, so only
    // the bits between the smallest and the largest reachable region size cost a gate.
    function automatic logic [ADDR_WIDTH-1:0] common_mask();
        logic [ADDR_WIDTH-1:0] m = '1;
        for (int j = 0; j < N_S; j++)
            if (CONNECT[j] && ADDR_MAP[j].size != 0) m &= ADDR_MAP[j].size - 1;
        return m;
    endfunction
    localparam logic [ADDR_WIDTH-1:0] COMMON_MASK = common_mask();

    logic [N_S-1:0][ADDR_WIDTH-1:0] region_mask;             // MASK of region j if selected, else 0

    for (genvar j = 0; j < N_S; j++) begin : g_region
        // Offset bits inside the region (constant at elaboration)
        localparam logic [ADDR_WIDTH-1:0] MASK = ADDR_MAP[j].size - 1;

        // size == 0 marks an unused region: never selected, not checked
        // (this is also what lets the module lint with its default map)
        assign select_o[j] = CONNECT[j] && (ADDR_MAP[j].size != 0) &&
                             ((addr_i & ~MASK) == ADDR_MAP[j].base);
        assign region_mask[j] = select_o[j] ? MASK : '0;

        // Elaboration-time sanity checks on the map
        if (ADDR_MAP[j].size != 0 && (ADDR_MAP[j].size & MASK) != 0) begin : g_bad_size
            $error("obi_decoder: region %0d size is not a power of two", j);
        end
        if (ADDR_MAP[j].size != 0 && (ADDR_MAP[j].base & MASK) != 0) begin : g_bad_base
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

    // Base stripping: regions are aligned to their size, so addr - base == addr & MASK
    always_comb begin
        offset_o = addr_i & COMMON_MASK;
        for (int j = 0; j < N_S; j++) offset_o |= addr_i & region_mask[j];
    end

endmodule
