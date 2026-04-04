// hw_ip/c17_6key/C17_6keyTop.v
module C17_6keyTop (
    input         clk,
    input         reset,

    input         start,              // 启动信号
    output reg    done,               // 执行完成标志

    input  [31:0] in_data_0,          // 5 个普通输入寄存器
    input  [31:0] in_data_1,
    input  [31:0] in_data_2,
    input  [31:0] in_data_3,
    input  [31:0] in_data_4,

    input  [31:0] key_data,           // 新增：key 寄存器 (LSB[5:0] 有效)

    output reg [31:0] out_data_0,     // 2 个输出寄存器（结果映射到 LSB）
    output reg [31:0] out_data_1
);

    // 和原来一样：从 in_data_* 的 LSB 取组合逻辑输入
    wire N1 = in_data_0[0];
    wire N2 = in_data_1[0];
    wire N3 = in_data_2[0];
    wire N6 = in_data_3[0];
    wire N7 = in_data_4[0];

    // 从 key_data 取 6bit key_input
    wire [5:0] key_input = key_data[5:0];

    wire N22, N23;

    // 实例化你给的逻辑锁定核（module 名仍然叫 c17_6key）
    c17_6key logic_core (
        .N1(N1), .N2(N2), .N3(N3),
        .N6(N6), .N7(N7),
        .N22(N22), .N23(N23),
        .key_input(key_input)
    );

    // 和原来一样的“一拍完成型”状态机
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
