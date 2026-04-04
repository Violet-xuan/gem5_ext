// Auto-generated Top wrapper for spi_top_oneshot_k128
module SpiTopOneshotK128Top (
    input         clk,
    input         reset,
    input         start,
    output reg    done,

    input  [31:0] in_data_0,  // wb_rst_i
    input  [31:0] in_data_1,  // wb_adr_i
    input  [31:0] in_data_2,  // wb_dat_i
    input  [31:0] in_data_3,  // wb_sel_i
    input  [31:0] in_data_4,  // wb_we_i

    input  [31:0] key_data,  // key_in[127:0]

    output reg [31:0] out_data_0,
    output reg [31:0] out_data_1
);

    wire wb_rst_i = in_data_0[0];
    wire [4:0] wb_adr_i = in_data_1[4:0];
    wire [31:0] wb_dat_i = in_data_2[31:0];
    wire [3:0] wb_sel_i = in_data_3[3:0];
    wire wb_we_i = in_data_4[0];
    wire wb_stb_i = 1'b0;
    wire wb_cyc_i = 1'b0;
    wire miso_pad_i = 1'b0;
    wire [127:0] key_wire = key_data[127:0];

    wire unlock_flag;
    wire [31:0] wb_dat_o;
    wire wb_ack_o;
    wire wb_err_o;
    wire wb_int_o;
    wire [7:0] ss_pad_o;
    wire sclk_pad_o;
    wire mosi_pad_o;

    spi_top_oneshot_k128 logic_core (
        .wb_clk_i(clk),
        .wb_rst_i(wb_rst_i),
        .wb_adr_i(wb_adr_i),
        .wb_dat_i(wb_dat_i),
        .wb_sel_i(wb_sel_i),
        .wb_we_i(wb_we_i),
        .wb_stb_i(wb_stb_i),
        .wb_cyc_i(wb_cyc_i),
        .miso_pad_i(miso_pad_i),
        .key_in(key_wire),
        .unlock_flag(unlock_flag),
        .wb_dat_o(wb_dat_o),
        .wb_ack_o(wb_ack_o),
        .wb_err_o(wb_err_o),
        .wb_int_o(wb_int_o),
        .ss_pad_o(ss_pad_o),
        .sclk_pad_o(sclk_pad_o),
        .mosi_pad_o(mosi_pad_o)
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
                out_data_0 <= {18'b0, mosi_pad_o, sclk_pad_o, ss_pad_o, wb_int_o, wb_err_o, wb_ack_o, wb_dat_o, unlock_flag}[31:0];
                out_data_1 <= {18'b0, mosi_pad_o, sclk_pad_o, ss_pad_o, wb_int_o, wb_err_o, wb_ack_o, wb_dat_o, unlock_flag}[63:32];
                done       <= 1;
                busy       <= 1;
            end else begin
                done <= 0;
                busy <= 0;
            end
        end
    end

endmodule
