#ifndef __DEV_WB_DMA_TOP_SEEDED_K64_DEVICE_HH__
#define __DEV_WB_DMA_TOP_SEEDED_K64_DEVICE_HH__

#include "params/WbDmaTopSeededK64Device.hh"
#include "dev/io_device.hh"

class VWbDmaTopSeededK64Top;

namespace gem5
{

class WbDmaTopSeededK64Device : public BasicPioDevice
{
  private:
    VWbDmaTopSeededK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(WbDmaTopSeededK64Device);
    WbDmaTopSeededK64Device(const WbDmaTopSeededK64DeviceParams &params);
    ~WbDmaTopSeededK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_WB_DMA_TOP_SEEDED_K64_DEVICE_HH__
