// Auto-generated Top wrapper for s27_seeded_k128
module S27SeededK128Top (
    input         clk,
    input         reset,
    input         start,
    output reg    done,

    input  [31:0] in_data_0,  // rst
    input  [31:0] in_data_1,  // G0
    input  [31:0] in_data_2,  // G1
    input  [31:0] in_data_3,  // G2
    input  [31:0] in_data_4,  // G3

    input  [31:0] key_data,  // key_in[127:0]

    output reg [31:0] out_data_0,
    output reg [31:0] out_data_1
);

    wire rst = in_data_0[0];
    wire G0 = in_data_1[0];
    wire G1 = in_data_2[0];
    wire G2 = in_data_3[0];
    wire G3 = in_data_4[0];
    wire [127:0] key_wire = key_data[127:0];

    wire unlock_flag;
    wire G17;

    s27_seeded_k128 logic_core (
        .CK(clk),
        .rst(rst),
        .G0(G0),
        .G1(G1),
        .G2(G2),
        .G3(G3),
        .key_in(key_wire),
        .unlock_flag(unlock_flag),
        .G17(G17)
    );

    reg busy;

    always @(posedge clk or posedge reset) begin
        if (reset) begin
            done       <= 0;
            busy       <= 0;
            out_data_0 <= 0;
            out_data_1 <= 0;
        end else begin
            if (start && !busy) begin
                out_data_0 <= {30'b0, G17, unlock_flag};
                out_data_1 <= 32'b0;
                done       <= 1;
                busy       <= 1;
            end else begin
                done <= 0;
                busy <= 0;
            end
        end
    end

endmodule
