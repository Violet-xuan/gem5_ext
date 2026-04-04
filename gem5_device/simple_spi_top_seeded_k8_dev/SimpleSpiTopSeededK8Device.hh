#ifndef __DEV_SIMPLE_SPI_TOP_SEEDED_K8_DEVICE_HH__
#define __DEV_SIMPLE_SPI_TOP_SEEDED_K8_DEVICE_HH__

#include "params/SimpleSpiTopSeededK8Device.hh"
#include "dev/io_device.hh"

class VSimpleSpiTopSeededK8Top;

namespace gem5
{

class SimpleSpiTopSeededK8Device : public BasicPioDevice
{
  private:
    VSimpleSpiTopSeededK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(SimpleSpiTopSeededK8Device);
    SimpleSpiTopSeededK8Device(const SimpleSpiTopSeededK8DeviceParams &params);
    ~SimpleSpiTopSeededK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_SIMPLE_SPI_TOP_SEEDED_K8_DEVICE_HH__
