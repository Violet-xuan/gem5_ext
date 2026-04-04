#include "gem5_device/wb_dma_top_seeded_k32_dev/WbDmaTopSeededK32Device.hh"

#include <iostream>
#include <iomanip>

#include "sim/system.hh"
#include "sim/byteswap.hh"
#include "debug/C17debug.hh"

#include "hw_ip/wb_dma_top_seeded_k32/obj_dir/VWbDmaTopSeededK32Top.h"

namespace gem5
{

WbDmaTopSeededK32Device::WbDmaTopSeededK32Device(const WbDmaTopSeededK32DeviceParams &params)
    : BasicPioDevice(params, 0x24),
      dut(new VWbDmaTopSeededK32Top()),
      computeLatency(params.compute_latency),
      key_reg(0),
      start(false)
{
    DPRINTF(C17debug, "[WbDmaTopSeededK32Device] ctor  computeLatency=%llu\n",
            computeLatency);

    dut->clk = 0;
    dut->reset = 1;
    eval();
    dut->reset = 0;
    eval();
}

WbDmaTopSeededK32Device::~WbDmaTopSeededK32Device()
{
    delete dut;
}

void
WbDmaTopSeededK32Device::eval()
{
    dut->clk = 0;
    dut->eval();
    dut->clk = 1;
    dut->eval();
}

Tick
WbDmaTopSeededK32Device::read(PacketPtr pkt)
{
    Addr daddr = pkt->getAddr() - pioAddr;
    uint32_t value = 0;

    if (daddr == 0x18) {
        value = dut->done;
    } else if (daddr == 0x1C) {
        value = dut->out_data_0;
    } else if (daddr == 0x20) {
        value = dut->out_data_1;
    } else {
        panic("WbDmaTopSeededK32Device: invalid read address 0x%x\n", daddr);
    }

    pkt->setUintX(value, ByteOrder::little);
    pkt->makeResponse();
    return pioDelay;
}

Tick
WbDmaTopSeededK32Device::write(PacketPtr pkt)
{
    Addr daddr = pkt->getAddr() - pioAddr;
    uint32_t data = pkt->getUintX(ByteOrder::little);

    DPRINTF(C17debug,
            "[WbDmaTopSeededK32Device] Write data: 0x%x to daddr=0x%x\n",
            data, daddr);

    Tick delay = pioDelay;

    if (daddr == 0x00) {
        dut->in_data_0 = (data >> 0) & 1;
        dut->in_data_1 = (data >> 1) & 1;
        dut->in_data_2 = (data >> 2) & 1;
        dut->in_data_3 = (data >> 3) & 1;
        dut->in_data_4 = (data >> 4) & 1;

        start = (data >> 5) & 1;
        dut->start = start;

        eval();
        dut->start = 0;
        eval();
        dut->done = 1;

        delay += computeLatency;

    } else if (daddr == 0x04) {
        key_reg = data;
        dut->key_data = key_reg;

    } else {
        panic("WbDmaTopSeededK32Device: invalid write address 0x%x\n", daddr);
    }

    pkt->makeResponse();
    return delay;
}

} // namespace gem5
