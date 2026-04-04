#ifndef __DEV_SPI_TOP_ONESHOT_K128_DEVICE_HH__
#define __DEV_SPI_TOP_ONESHOT_K128_DEVICE_HH__

#include "params/SpiTopOneshotK128Device.hh"
#include "dev/io_device.hh"

class VSpiTopOneshotK128Top;

namespace gem5
{

class SpiTopOneshotK128Device : public BasicPioDevice
{
  private:
    VSpiTopOneshotK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(SpiTopOneshotK128Device);
    SpiTopOneshotK128Device(const SpiTopOneshotK128DeviceParams &params);
    ~SpiTopOneshotK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_SPI_TOP_ONESHOT_K128_DEVICE_HH__
