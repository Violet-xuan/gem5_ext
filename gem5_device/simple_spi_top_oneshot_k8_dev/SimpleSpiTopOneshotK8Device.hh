#ifndef __DEV_SIMPLE_SPI_TOP_ONESHOT_K8_DEVICE_HH__
#define __DEV_SIMPLE_SPI_TOP_ONESHOT_K8_DEVICE_HH__

#include "params/SimpleSpiTopOneshotK8Device.hh"
#include "dev/io_device.hh"

class VSimpleSpiTopOneshotK8Top;

namespace gem5
{

class SimpleSpiTopOneshotK8Device : public BasicPioDevice
{
  private:
    VSimpleSpiTopOneshotK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(SimpleSpiTopOneshotK8Device);
    SimpleSpiTopOneshotK8Device(const SimpleSpiTopOneshotK8DeviceParams &params);
    ~SimpleSpiTopOneshotK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_SIMPLE_SPI_TOP_ONESHOT_K8_DEVICE_HH__
