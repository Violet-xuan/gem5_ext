#ifndef __DEV_WB_DMA_TOP_ONESHOT_K32_DEVICE_HH__
#define __DEV_WB_DMA_TOP_ONESHOT_K32_DEVICE_HH__

#include "params/WbDmaTopOneshotK32Device.hh"
#include "dev/io_device.hh"

class VWbDmaTopOneshotK32Top;

namespace gem5
{

class WbDmaTopOneshotK32Device : public BasicPioDevice
{
  private:
    VWbDmaTopOneshotK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(WbDmaTopOneshotK32Device);
    WbDmaTopOneshotK32Device(const WbDmaTopOneshotK32DeviceParams &params);
    ~WbDmaTopOneshotK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_WB_DMA_TOP_ONESHOT_K32_DEVICE_HH__
