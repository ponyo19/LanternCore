module peripheral_decoder 
    import peripheral_pkg::*;
(
    input  peripheral_addr_t addr_i,
    output peripheral_idx_t  idx_o
);

peripheral_addr_t peripheral_base;
assign peripheral_base = addr_i & PERIPHERAL_MASK;

always_comb begin
    case(peripheral_base)

        I2S_BASE: begin
            idx_o = I2S_IDX;
        end

        default: begin
            idx_o = ERR_IDX;
        end
    endcase
end
endmodule
