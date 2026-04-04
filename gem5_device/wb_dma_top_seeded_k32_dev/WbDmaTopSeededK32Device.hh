#ifndef __DEV_WB_DMA_TOP_SEEDED_K32_DEVICE_HH__
#define __DEV_WB_DMA_TOP_SEEDED_K32_DEVICE_HH__

#include "params/WbDmaTopSeededK32Device.hh"
#include "dev/io_device.hh"

class VWbDmaTopSeededK32Top;

namespace gem5
{

class WbDmaTopSeededK32Device : public BasicPioDevice
{
  private:
    VWbDmaTopSeededK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(WbDmaTopSeededK32Device);
    WbDmaTopSeededK32Device(const WbDmaTopSeededK32DeviceParams &params);
    ~WbDmaTopSeededK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_WB_DMA_TOP_SEEDED_K32_DEVICE_HH__
