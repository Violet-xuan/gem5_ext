#ifndef __DEV_SPI_TOP_ONESHOT_K16_DEVICE_HH__
#define __DEV_SPI_TOP_ONESHOT_K16_DEVICE_HH__

#include "params/SpiTopOneshotK16Device.hh"
#include "dev/io_device.hh"

class VSpiTopOneshotK16Top;

namespace gem5
{

class SpiTopOneshotK16Device : public BasicPioDevice
{
  private:
    VSpiTopOneshotK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(SpiTopOneshotK16Device);
    SpiTopOneshotK16Device(const SpiTopOneshotK16DeviceParams &params);
    ~SpiTopOneshotK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_SPI_TOP_ONESHOT_K16_DEVICE_HH__
