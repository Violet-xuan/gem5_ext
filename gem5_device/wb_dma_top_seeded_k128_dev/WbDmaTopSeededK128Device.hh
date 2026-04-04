#ifndef __DEV_WB_DMA_TOP_SEEDED_K128_DEVICE_HH__
#define __DEV_WB_DMA_TOP_SEEDED_K128_DEVICE_HH__

#include "params/WbDmaTopSeededK128Device.hh"
#include "dev/io_device.hh"

class VWbDmaTopSeededK128Top;

namespace gem5
{

class WbDmaTopSeededK128Device : public BasicPioDevice
{
  private:
    VWbDmaTopSeededK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(WbDmaTopSeededK128Device);
    WbDmaTopSeededK128Device(const WbDmaTopSeededK128DeviceParams &params);
    ~WbDmaTopSeededK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_WB_DMA_TOP_SEEDED_K128_DEVICE_HH__
