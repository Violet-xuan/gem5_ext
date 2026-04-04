#ifndef __DEV_WB_DMA_TOP_ONESHOT_K8_DEVICE_HH__
#define __DEV_WB_DMA_TOP_ONESHOT_K8_DEVICE_HH__

#include "params/WbDmaTopOneshotK8Device.hh"
#include "dev/io_device.hh"

class VWbDmaTopOneshotK8Top;

namespace gem5
{

class WbDmaTopOneshotK8Device : public BasicPioDevice
{
  private:
    VWbDmaTopOneshotK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(WbDmaTopOneshotK8Device);
    WbDmaTopOneshotK8Device(const WbDmaTopOneshotK8DeviceParams &params);
    ~WbDmaTopOneshotK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_WB_DMA_TOP_ONESHOT_K8_DEVICE_HH__
