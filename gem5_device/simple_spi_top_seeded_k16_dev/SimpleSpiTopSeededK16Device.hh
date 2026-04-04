#ifndef __DEV_SIMPLE_SPI_TOP_SEEDED_K16_DEVICE_HH__
#define __DEV_SIMPLE_SPI_TOP_SEEDED_K16_DEVICE_HH__

#include "params/SimpleSpiTopSeededK16Device.hh"
#include "dev/io_device.hh"

class VSimpleSpiTopSeededK16Top;

namespace gem5
{

class SimpleSpiTopSeededK16Device : public BasicPioDevice
{
  private:
    VSimpleSpiTopSeededK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(SimpleSpiTopSeededK16Device);
    SimpleSpiTopSeededK16Device(const SimpleSpiTopSeededK16DeviceParams &params);
    ~SimpleSpiTopSeededK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_SIMPLE_SPI_TOP_SEEDED_K16_DEVICE_HH__
