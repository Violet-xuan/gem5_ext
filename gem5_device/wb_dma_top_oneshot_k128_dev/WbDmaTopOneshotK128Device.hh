#ifndef __DEV_WB_DMA_TOP_ONESHOT_K128_DEVICE_HH__
#define __DEV_WB_DMA_TOP_ONESHOT_K128_DEVICE_HH__

#include "params/WbDmaTopOneshotK128Device.hh"
#include "dev/io_device.hh"

class VWbDmaTopOneshotK128Top;

namespace gem5
{

class WbDmaTopOneshotK128Device : public BasicPioDevice
{
  private:
    VWbDmaTopOneshotK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(WbDmaTopOneshotK128Device);
    WbDmaTopOneshotK128Device(const WbDmaTopOneshotK128DeviceParams &params);
    ~WbDmaTopOneshotK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_WB_DMA_TOP_ONESHOT_K128_DEVICE_HH__
