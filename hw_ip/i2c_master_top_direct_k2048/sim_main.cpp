#include "VI2CMasterTopDirectK2048Top.h"
#include "verilated.h"
#include <cstdio>

int main(int argc, char **argv) {
    Verilated::commandArgs(argc, argv);
    VI2CMasterTopDirectK2048Top *dut = new VI2CMasterTopDirectK2048Top;

    dut->clk   = 0;
    dut->reset = 1;
    dut->eval();
    dut->clk   = 1;
    dut->eval();
    dut->reset = 0;

    dut->in_data_0 = 1;
    dut->in_data_1 = 0;
    dut->in_data_2 = 0;
    dut->in_data_3 = 0;
    dut->in_data_4 = 0;

    for (int i = 0; i < 64; i++) {
        dut->key_data[i] = 0;
    }

    dut->start = 1;
    dut->clk = 0; dut->eval();
    dut->clk = 1; dut->eval();
    dut->start = 0;

    dut->clk = 0; dut->eval();
    dut->clk = 1; dut->eval();

    std::printf("out0 = %u, out1 = %u, done = %d\n",
                dut->out_data_0, dut->out_data_1, dut->done);

    delete dut;
    return 0;
}

