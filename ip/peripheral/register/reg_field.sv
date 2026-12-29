module reg_field 
#(
    parameter WIDTH = 32,
    parameter logic [WIDTH-1:0] RST_VALUE = '0
)
(
    input logic clk_i,
    input logic rst_ni,

    input  logic             sw_we_i,
    input  logic [WIDTH-1:0] sw_wmask_i,
    input  logic [WIDTH-1:0] sw_wdata_i,
    output logic [WIDTH-1:0] field_q_o
);
always_ff @(posedge clk_i ) begin 
    if (!rst_ni) begin
        field_q_o <= RST_VALUE;
    end
    else if (sw_we_i) begin
        field_q_o <= (field_q_o & ~sw_wmask_i) | (sw_wdata_i & sw_wmask_i);
    end
end
endmodule
