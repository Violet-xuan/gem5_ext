#ifndef __DEV_WB_DMA_TOP_ONESHOT_K64_DEVICE_HH__
#define __DEV_WB_DMA_TOP_ONESHOT_K64_DEVICE_HH__

#include "params/WbDmaTopOneshotK64Device.hh"
#include "dev/io_device.hh"

class VWbDmaTopOneshotK64Top;

namespace gem5
{

class WbDmaTopOneshotK64Device : public BasicPioDevice
{
  private:
    VWbDmaTopOneshotK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(WbDmaTopOneshotK64Device);
    WbDmaTopOneshotK64Device(const WbDmaTopOneshotK64DeviceParams &params);
    ~WbDmaTopOneshotK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_WB_DMA_TOP_ONESHOT_K64_DEVICE_HH__
