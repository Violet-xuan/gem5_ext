#include "gem5_device/s382_direct_k4096_dev/S382DirectK4096Device.hh"

#include <iostream>
#include <iomanip>

#include "sim/system.hh"
#include "sim/byteswap.hh"
#include "debug/C17debug.hh"

#include "hw_ip/s382_direct_k4096/obj_dir_user/VS382DirectK4096Top.h"

namespace gem5
{

static constexpr Addr kRegInStart = 0x00;
static constexpr Addr kRegDone = 0x18;
static constexpr Addr kRegOut0 = 0x1C;
static constexpr Addr kRegOut1 = 0x20;
static constexpr Addr kKeyWindowBase = 0x40;
static constexpr size_t kKeyWindowWords = 128;
static constexpr Addr kPioSize = kKeyWindowBase + (kKeyWindowWords * sizeof(uint32_t));

S382DirectK4096Device::S382DirectK4096Device(const S382DirectK4096DeviceParams &params)
    : BasicPioDevice(params, kPioSize),
      dut(new VS382DirectK4096Top()),
      computeLatency(params.compute_latency),
      keyWords{},
      start(false)
{
    DPRINTF(C17debug, "[S382DirectK4096Device] ctor  computeLatency=%llu\n",
            computeLatency);

    dut->clk = 0;
    dut->reset = 1;
    eval();
    dut->reset = 0;
    eval();
    clearKey();
}

S382DirectK4096Device::~S382DirectK4096Device()
{
    delete dut;
}

void
S382DirectK4096Device::clearKey()
{
    keyWords.fill(0);
    for (size_t i = 0; i < keyWords.size(); i++) {
        dut->key_data[i] = 0;
    }
}

bool
S382DirectK4096Device::isKeyWindowAccess(Addr daddr) const
{
    return daddr >= kKeyWindowBase &&
           daddr < kPioSize &&
           ((daddr - kKeyWindowBase) % sizeof(uint32_t)) == 0;
}

void
S382DirectK4096Device::writeKeyChunk(size_t idx, uint32_t data)
{
    if (idx >= keyWords.size()) {
        panic("S382DirectK4096Device: invalid key index %zu\n", idx);
    }

    keyWords[idx] = data;
    dut->key_data[idx] = data;
}

void
S382DirectK4096Device::eval()
{
    dut->clk = 0;
    dut->eval();
    dut->clk = 1;
    dut->eval();
}

Tick
S382DirectK4096Device::read(PacketPtr pkt)
{
    Addr daddr = pkt->getAddr() - pioAddr;
    uint32_t value = 0;

    if (daddr == kRegDone) {
        value = dut->done;
    } else if (daddr == kRegOut0) {
        value = dut->out_data_0;
    } else if (daddr == kRegOut1) {
        value = dut->out_data_1;
    } else {
        panic("S382DirectK4096Device: invalid read address 0x%x\n", daddr);
    }

    pkt->setUintX(value, ByteOrder::little);
    pkt->makeResponse();
    return pioDelay;
}

Tick
S382DirectK4096Device::write(PacketPtr pkt)
{
    Addr daddr = pkt->getAddr() - pioAddr;
    uint32_t data = pkt->getUintX(ByteOrder::little);

    DPRINTF(C17debug,
            "[S382DirectK4096Device] Write data: 0x%x to daddr=0x%x\n",
            data, daddr);

    Tick delay = pioDelay;

    if (daddr == kRegInStart) {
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

    } else if (isKeyWindowAccess(daddr)) {
        const size_t idx = (daddr - kKeyWindowBase) / sizeof(uint32_t);
        writeKeyChunk(idx, data);
    } else {
        panic("S382DirectK4096Device: invalid write address 0x%x\n", daddr);
    }

    pkt->makeResponse();
    return delay;
}

} // namespace gem5
