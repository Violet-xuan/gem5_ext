#ifndef __DEV_SIMPLE_SPI_TOP_ONESHOT_K128_DEVICE_HH__
#define __DEV_SIMPLE_SPI_TOP_ONESHOT_K128_DEVICE_HH__

#include "params/SimpleSpiTopOneshotK128Device.hh"
#include "dev/io_device.hh"

class VSimpleSpiTopOneshotK128Top;

namespace gem5
{

class SimpleSpiTopOneshotK128Device : public BasicPioDevice
{
  private:
    VSimpleSpiTopOneshotK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(SimpleSpiTopOneshotK128Device);
    SimpleSpiTopOneshotK128Device(const SimpleSpiTopOneshotK128DeviceParams &params);
    ~SimpleSpiTopOneshotK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_SIMPLE_SPI_TOP_ONESHOT_K128_DEVICE_HH__
