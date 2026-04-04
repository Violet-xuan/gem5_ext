#ifndef __DEV_SPI_TOP_ONESHOT_K64_DEVICE_HH__
#define __DEV_SPI_TOP_ONESHOT_K64_DEVICE_HH__

#include "params/SpiTopOneshotK64Device.hh"
#include "dev/io_device.hh"

class VSpiTopOneshotK64Top;

namespace gem5
{

class SpiTopOneshotK64Device : public BasicPioDevice
{
  private:
    VSpiTopOneshotK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(SpiTopOneshotK64Device);
    SpiTopOneshotK64Device(const SpiTopOneshotK64DeviceParams &params);
    ~SpiTopOneshotK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_SPI_TOP_ONESHOT_K64_DEVICE_HH__
