#ifndef __DEV_WB_DMA_TOP_ONESHOT_K16_DEVICE_HH__
#define __DEV_WB_DMA_TOP_ONESHOT_K16_DEVICE_HH__

#include "params/WbDmaTopOneshotK16Device.hh"
#include "dev/io_device.hh"

class VWbDmaTopOneshotK16Top;

namespace gem5
{

class WbDmaTopOneshotK16Device : public BasicPioDevice
{
  private:
    VWbDmaTopOneshotK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(WbDmaTopOneshotK16Device);
    WbDmaTopOneshotK16Device(const WbDmaTopOneshotK16DeviceParams &params);
    ~WbDmaTopOneshotK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_WB_DMA_TOP_ONESHOT_K16_DEVICE_HH__
