#ifndef __DEV_SPI_TOP_ONESHOT_K32_DEVICE_HH__
#define __DEV_SPI_TOP_ONESHOT_K32_DEVICE_HH__

#include "params/SpiTopOneshotK32Device.hh"
#include "dev/io_device.hh"

class VSpiTopOneshotK32Top;

namespace gem5
{

class SpiTopOneshotK32Device : public BasicPioDevice
{
  private:
    VSpiTopOneshotK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(SpiTopOneshotK32Device);
    SpiTopOneshotK32Device(const SpiTopOneshotK32DeviceParams &params);
    ~SpiTopOneshotK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_SPI_TOP_ONESHOT_K32_DEVICE_HH__
