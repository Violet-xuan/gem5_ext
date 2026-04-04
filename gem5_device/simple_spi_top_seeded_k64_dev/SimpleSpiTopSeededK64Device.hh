#ifndef __DEV_SIMPLE_SPI_TOP_SEEDED_K64_DEVICE_HH__
#define __DEV_SIMPLE_SPI_TOP_SEEDED_K64_DEVICE_HH__

#include "params/SimpleSpiTopSeededK64Device.hh"
#include "dev/io_device.hh"

class VSimpleSpiTopSeededK64Top;

namespace gem5
{

class SimpleSpiTopSeededK64Device : public BasicPioDevice
{
  private:
    VSimpleSpiTopSeededK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(SimpleSpiTopSeededK64Device);
    SimpleSpiTopSeededK64Device(const SimpleSpiTopSeededK64DeviceParams &params);
    ~SimpleSpiTopSeededK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_SIMPLE_SPI_TOP_SEEDED_K64_DEVICE_HH__
