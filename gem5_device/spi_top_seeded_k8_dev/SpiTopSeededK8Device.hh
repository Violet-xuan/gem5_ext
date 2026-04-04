#ifndef __DEV_SPI_TOP_SEEDED_K8_DEVICE_HH__
#define __DEV_SPI_TOP_SEEDED_K8_DEVICE_HH__

#include "params/SpiTopSeededK8Device.hh"
#include "dev/io_device.hh"

class VSpiTopSeededK8Top;

namespace gem5
{

class SpiTopSeededK8Device : public BasicPioDevice
{
  private:
    VSpiTopSeededK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(SpiTopSeededK8Device);
    SpiTopSeededK8Device(const SpiTopSeededK8DeviceParams &params);
    ~SpiTopSeededK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_SPI_TOP_SEEDED_K8_DEVICE_HH__
