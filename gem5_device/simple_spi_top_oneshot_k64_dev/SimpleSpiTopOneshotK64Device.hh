#ifndef __DEV_SIMPLE_SPI_TOP_ONESHOT_K64_DEVICE_HH__
#define __DEV_SIMPLE_SPI_TOP_ONESHOT_K64_DEVICE_HH__

#include "params/SimpleSpiTopOneshotK64Device.hh"
#include "dev/io_device.hh"

class VSimpleSpiTopOneshotK64Top;

namespace gem5
{

class SimpleSpiTopOneshotK64Device : public BasicPioDevice
{
  private:
    VSimpleSpiTopOneshotK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(SimpleSpiTopOneshotK64Device);
    SimpleSpiTopOneshotK64Device(const SimpleSpiTopOneshotK64DeviceParams &params);
    ~SimpleSpiTopOneshotK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_SIMPLE_SPI_TOP_ONESHOT_K64_DEVICE_HH__
