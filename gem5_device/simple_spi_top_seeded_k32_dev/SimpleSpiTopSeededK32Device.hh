#ifndef __DEV_SIMPLE_SPI_TOP_SEEDED_K32_DEVICE_HH__
#define __DEV_SIMPLE_SPI_TOP_SEEDED_K32_DEVICE_HH__

#include "params/SimpleSpiTopSeededK32Device.hh"
#include "dev/io_device.hh"

class VSimpleSpiTopSeededK32Top;

namespace gem5
{

class SimpleSpiTopSeededK32Device : public BasicPioDevice
{
  private:
    VSimpleSpiTopSeededK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(SimpleSpiTopSeededK32Device);
    SimpleSpiTopSeededK32Device(const SimpleSpiTopSeededK32DeviceParams &params);
    ~SimpleSpiTopSeededK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_SIMPLE_SPI_TOP_SEEDED_K32_DEVICE_HH__
