#ifndef __DEV_WB_DMA_TOP_SEEDED_K8_DEVICE_HH__
#define __DEV_WB_DMA_TOP_SEEDED_K8_DEVICE_HH__

#include "params/WbDmaTopSeededK8Device.hh"
#include "dev/io_device.hh"

class VWbDmaTopSeededK8Top;

namespace gem5
{

class WbDmaTopSeededK8Device : public BasicPioDevice
{
  private:
    VWbDmaTopSeededK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(WbDmaTopSeededK8Device);
    WbDmaTopSeededK8Device(const WbDmaTopSeededK8DeviceParams &params);
    ~WbDmaTopSeededK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_WB_DMA_TOP_SEEDED_K8_DEVICE_HH__
