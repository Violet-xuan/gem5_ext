#ifndef __DEV_SIMPLE_SPI_TOP_ONESHOT_K16_DEVICE_HH__
#define __DEV_SIMPLE_SPI_TOP_ONESHOT_K16_DEVICE_HH__

#include "params/SimpleSpiTopOneshotK16Device.hh"
#include "dev/io_device.hh"

class VSimpleSpiTopOneshotK16Top;

namespace gem5
{

class SimpleSpiTopOneshotK16Device : public BasicPioDevice
{
  private:
    VSimpleSpiTopOneshotK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(SimpleSpiTopOneshotK16Device);
    SimpleSpiTopOneshotK16Device(const SimpleSpiTopOneshotK16DeviceParams &params);
    ~SimpleSpiTopOneshotK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_SIMPLE_SPI_TOP_ONESHOT_K16_DEVICE_HH__
