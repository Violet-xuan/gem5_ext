#ifndef __DEV_SIMPLE_SPI_TOP_ONESHOT_K32_DEVICE_HH__
#define __DEV_SIMPLE_SPI_TOP_ONESHOT_K32_DEVICE_HH__

#include "params/SimpleSpiTopOneshotK32Device.hh"
#include "dev/io_device.hh"

class VSimpleSpiTopOneshotK32Top;

namespace gem5
{

class SimpleSpiTopOneshotK32Device : public BasicPioDevice
{
  private:
    VSimpleSpiTopOneshotK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(SimpleSpiTopOneshotK32Device);
    SimpleSpiTopOneshotK32Device(const SimpleSpiTopOneshotK32DeviceParams &params);
    ~SimpleSpiTopOneshotK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_SIMPLE_SPI_TOP_ONESHOT_K32_DEVICE_HH__
