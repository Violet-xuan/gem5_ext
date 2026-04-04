#ifndef __DEV_WB_DMA_TOP_SEEDED_K16_DEVICE_HH__
#define __DEV_WB_DMA_TOP_SEEDED_K16_DEVICE_HH__

#include "params/WbDmaTopSeededK16Device.hh"
#include "dev/io_device.hh"

class VWbDmaTopSeededK16Top;

namespace gem5
{

class WbDmaTopSeededK16Device : public BasicPioDevice
{
  private:
    VWbDmaTopSeededK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(WbDmaTopSeededK16Device);
    WbDmaTopSeededK16Device(const WbDmaTopSeededK16DeviceParams &params);
    ~WbDmaTopSeededK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_WB_DMA_TOP_SEEDED_K16_DEVICE_HH__
