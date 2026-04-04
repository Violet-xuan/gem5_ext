// Auto-generated Top wrapper for s1238_seeded_k128
module S1238SeededK128Top (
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
    wire G4 = 1'b0;
    wire G5 = 1'b0;
    wire G6 = 1'b0;
    wire G7 = 1'b0;
    wire G8 = 1'b0;
    wire G9 = 1'b0;
    wire G10 = 1'b0;
    wire G11 = 1'b0;
    wire G12 = 1'b0;
    wire G13 = 1'b0;
    wire [127:0] key_wire = key_data[127:0];

    wire unlock_flag;
    wire G549;
    wire G550;
    wire G551;
    wire G552;
    wire G542;
    wire G546;
    wire G547;
    wire G548;
    wire G530;
    wire G532;
    wire G535;
    wire G537;
    wire G45;
    wire G539;

    s1238_seeded_k128 logic_core (
        .CK(clk),
        .rst(rst),
        .G0(G0),
        .G1(G1),
        .G2(G2),
        .G3(G3),
        .G4(G4),
        .G5(G5),
        .G6(G6),
        .G7(G7),
        .G8(G8),
        .G9(G9),
        .G10(G10),
        .G11(G11),
        .G12(G12),
        .G13(G13),
        .key_in(key_wire),
        .unlock_flag(unlock_flag),
        .G549(G549),
        .G550(G550),
        .G551(G551),
        .G552(G552),
        .G542(G542),
        .G546(G546),
        .G547(G547),
        .G548(G548),
        .G530(G530),
        .G532(G532),
        .G535(G535),
        .G537(G537),
        .G45(G45),
        .G539(G539)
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
                out_data_0 <= {17'b0, G539, G45, G537, G535, G532, G530, G548, G547, G546, G542, G552, G551, G550, G549, unlock_flag};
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
