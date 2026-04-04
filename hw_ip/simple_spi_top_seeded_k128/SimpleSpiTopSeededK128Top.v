// Auto-generated Top wrapper for simple_spi_top_seeded_k128
module SimpleSpiTopSeededK128Top (
    input         clk,
    input         reset,
    input         start,
    output reg    done,

    input  [31:0] in_data_0,  // rst
    input  [31:0] in_data_1,  // rst_i
    input  [31:0] in_data_2,  // cyc_i
    input  [31:0] in_data_3,  // stb_i
    input  [31:0] in_data_4,  // adr_i

    input  [31:0] key_data,  // key_in[127:0]

    output reg [31:0] out_data_0,
    output reg [31:0] out_data_1
);

    wire rst = in_data_0[0];
    wire rst_i = in_data_1[0];
    wire cyc_i = in_data_2[0];
    wire stb_i = in_data_3[0];
    wire [1:0] adr_i = in_data_4[1:0];
    wire we_i = 1'b0;
    wire [7:0] dat_i = 8'b0;
    wire miso_i = 1'b0;
    wire [127:0] key_wire = key_data[127:0];

    wire unlock_flag;
    wire [7:0] dat_o;
    wire ack_o;
    wire inta_o;
    wire sck_o;
    wire mosi_o;

    simple_spi_top_seeded_k128 logic_core (
        .clk(clk),
        .clk_i(clk),
        .rst(rst),
        .rst_i(rst_i),
        .cyc_i(cyc_i),
        .stb_i(stb_i),
        .adr_i(adr_i),
        .we_i(we_i),
        .dat_i(dat_i),
        .miso_i(miso_i),
        .key_in(key_wire),
        .unlock_flag(unlock_flag),
        .dat_o(dat_o),
        .ack_o(ack_o),
        .inta_o(inta_o),
        .sck_o(sck_o),
        .mosi_o(mosi_o)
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
                out_data_0 <= {19'b0, mosi_o, sck_o, inta_o, ack_o, dat_o, unlock_flag};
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
