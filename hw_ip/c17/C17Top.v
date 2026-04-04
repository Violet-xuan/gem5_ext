module C17Top (
    input         clk,
    input         reset,

    input         start,              // 启动信号
    output reg    done,               // 执行完成标志

    input  [31:0] in_data_0,          // 5个输入寄存器（按位取最低有效位）
    input  [31:0] in_data_1,
    input  [31:0] in_data_2,
    input  [31:0] in_data_3,
    input  [31:0] in_data_4,

    output reg [31:0] out_data_0,     // 2个输出寄存器（结果映射到 LSB）
    output reg [31:0] out_data_1
);

    // 内部连接：仅取输入寄存器的最低有效位（bit 0）
    wire N1 = in_data_0[0];
    wire N2 = in_data_1[0];
    wire N3 = in_data_2[0];
    wire N6 = in_data_3[0];
    wire N7 = in_data_4[0];

    wire N22, N23;

    // 原始组合逻辑模块实例化
    c17 logic_core (
        .N1(N1), .N2(N2), .N3(N3),
        .N6(N6), .N7(N7),
        .N22(N22), .N23(N23)
    );

    // 状态机：启动计算后立即完成（组合逻辑），设置 done 和输出值
    reg busy;

    always @(posedge clk or posedge reset) begin
        if (reset) begin
            done        <= 0;
            busy        <= 0;
            out_data_0  <= 0;
            out_data_1  <= 0;
        end else begin
            if (start && !busy) begin
                // 接收到启动信号，立即计算并输出
                out_data_0 <= {31'b0, N22};
                out_data_1 <= {31'b0, N23};
                done       <= 1;
                busy       <= 1;
            end else begin
                // 计算结束，清除 done/busy
                done <= 0;
                busy <= 0;
            end
        end
    end

endmodule
