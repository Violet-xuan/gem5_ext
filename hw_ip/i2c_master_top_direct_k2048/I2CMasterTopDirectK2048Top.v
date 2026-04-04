// Auto-generated Top wrapper for i2c_master_top_direct_k2048 (forked from k4096).
module I2CMasterTopDirectK2048Top (
    input         clk,
    input         reset,
    input         start,
    output reg    done,

    input  [31:0] in_data_0,  // wb_rst_i
    input  [31:0] in_data_1,  // arst_i
    input  [31:0] in_data_2,  // wb_adr_i
    input  [31:0] in_data_3,  // wb_dat_i
    input  [31:0] in_data_4,  // wb_we_i

    input  [2047:0] key_data,  // key_in[2047:0]

    output reg [31:0] out_data_0,
    output reg [31:0] out_data_1
);

    wire wb_rst_i = in_data_0[0];
    wire arst_i = in_data_1[0];
    wire [2:0] wb_adr_i = in_data_2[2:0];
    wire [7:0] wb_dat_i = in_data_3[7:0];
    wire wb_we_i = in_data_4[0];
    wire wb_stb_i = 1'b0;
    wire wb_cyc_i = 1'b0;
    wire scl_pad_i = 1'b0;
    wire sda_pad_i = 1'b0;
    wire [2047:0] key_wire = key_data;

    wire unlock_flag;
    wire [7:0] wb_dat_o;
    wire wb_ack_o;
    wire wb_inta_o;
    wire scl_pad_o;
    wire scl_padoen_o;
    wire sda_pad_o;
    wire sda_padoen_o;

    i2c_master_top_direct_k2048 logic_core (
        .wb_clk_i(clk),
        .wb_rst_i(wb_rst_i),
        .arst_i(arst_i),
        .wb_adr_i(wb_adr_i),
        .wb_dat_i(wb_dat_i),
        .wb_we_i(wb_we_i),
        .wb_stb_i(wb_stb_i),
        .wb_cyc_i(wb_cyc_i),
        .scl_pad_i(scl_pad_i),
        .sda_pad_i(sda_pad_i),
        .key_in(key_wire),
        .unlock_flag(unlock_flag),
        .wb_dat_o(wb_dat_o),
        .wb_ack_o(wb_ack_o),
        .wb_inta_o(wb_inta_o),
        .scl_pad_o(scl_pad_o),
        .scl_padoen_o(scl_padoen_o),
        .sda_pad_o(sda_pad_o),
        .sda_padoen_o(sda_padoen_o)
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
                out_data_0 <= {17'b0, sda_padoen_o, sda_pad_o, scl_padoen_o, scl_pad_o, wb_inta_o, wb_ack_o, wb_dat_o, unlock_flag};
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

