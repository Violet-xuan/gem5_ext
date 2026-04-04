#include "VC17Top.h"
#include "verilated.h"

int main(int argc, char **argv) {
    Verilated::commandArgs(argc, argv);
    VC17Top *dut = new VC17Top;

    // 初始化
    dut->clk = 0;
    dut->reset = 1;
    dut->eval();          // 应用复位
    dut->clk = 1;
    dut->eval();          // 一个上升沿
    dut->reset = 0;

    // 输入数据
    dut->in_data_0 = 1;
    dut->in_data_1 = 0;
    dut->in_data_2 = 1;
    dut->in_data_3 = 0;
    dut->in_data_4 = 1;

    // 拉高 start 启动
    dut->start = 1;
    dut->clk = 0; dut->eval();  // 时钟下降沿
    dut->clk = 1; dut->eval();  // 上升沿触发状态机
    dut->start = 0;             // 拉回低电平

    // 多跑一个周期，让输出写入
    dut->clk = 0; dut->eval();
    dut->clk = 1; dut->eval();

    // 读取输出
    printf("out0 = %d, out1 = %d, done = %d\n",
        dut->out_data_0, dut->out_data_1, dut->done);

    delete dut;
    return 0;
}
