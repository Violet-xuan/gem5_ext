// hw_ip/c17_6key/sim_main.cpp
#include "VC17_6keyTop.h"
#include "verilated.h"
#include <cstdio>

int main(int argc, char **argv) {
    Verilated::commandArgs(argc, argv);
    VC17_6keyTop *dut = new VC17_6keyTop;

    // 初始化
    dut->clk   = 0;
    dut->reset = 1;
    dut->eval();          // 应用复位
    dut->clk   = 1;
    dut->eval();          // 一个上升沿
    dut->reset = 0;

    // 输入数据（随便给一组）
    dut->in_data_0 = 1;
    dut->in_data_1 = 0;
    dut->in_data_2 = 1;
    dut->in_data_3 = 0;
    dut->in_data_4 = 1;

    // 设置一个 6bit key，比如 6'b101010 = 0x2A
    dut->key_data  = 0x2a;  // LSB[5:0] 有效

    // 拉高 start 启动
    dut->start = 1;
    dut->clk   = 0; dut->eval();  // 时钟下降沿
    dut->clk   = 1; dut->eval();  // 上升沿触发状态机
    dut->start = 0;               // 拉回低电平

    // 多跑一个周期，让输出写入
    dut->clk = 0; dut->eval();
    dut->clk = 1; dut->eval();

    // 读取输出
    std::printf("out0 = %d, out1 = %d, done = %d\n",
                dut->out_data_0, dut->out_data_1, dut->done);

    delete dut;
    return 0;
}
