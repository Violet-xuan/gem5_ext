#ifndef __DEV_SPI_TOP_ONESHOT_K8_DEVICE_HH__
#define __DEV_SPI_TOP_ONESHOT_K8_DEVICE_HH__

#include "params/SpiTopOneshotK8Device.hh"
#include "dev/io_device.hh"

class VSpiTopOneshotK8Top;

namespace gem5
{

class SpiTopOneshotK8Device : public BasicPioDevice
{
  private:
    VSpiTopOneshotK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(SpiTopOneshotK8Device);
    SpiTopOneshotK8Device(const SpiTopOneshotK8DeviceParams &params);
    ~SpiTopOneshotK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_SPI_TOP_ONESHOT_K8_DEVICE_HH__
