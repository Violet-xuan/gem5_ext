#ifndef __DEV_SIMPLE_SPI_TOP_SEEDED_K128_DEVICE_HH__
#define __DEV_SIMPLE_SPI_TOP_SEEDED_K128_DEVICE_HH__

#include "params/SimpleSpiTopSeededK128Device.hh"
#include "dev/io_device.hh"

class VSimpleSpiTopSeededK128Top;

namespace gem5
{

class SimpleSpiTopSeededK128Device : public BasicPioDevice
{
  private:
    VSimpleSpiTopSeededK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(SimpleSpiTopSeededK128Device);
    SimpleSpiTopSeededK128Device(const SimpleSpiTopSeededK128DeviceParams &params);
    ~SimpleSpiTopSeededK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_SIMPLE_SPI_TOP_SEEDED_K128_DEVICE_HH__
