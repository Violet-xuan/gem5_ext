#ifndef __DEV_SPI_TOP_SEEDED_K32_DEVICE_HH__
#define __DEV_SPI_TOP_SEEDED_K32_DEVICE_HH__

#include "params/SpiTopSeededK32Device.hh"
#include "dev/io_device.hh"

class VSpiTopSeededK32Top;

namespace gem5
{

class SpiTopSeededK32Device : public BasicPioDevice
{
  private:
    VSpiTopSeededK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(SpiTopSeededK32Device);
    SpiTopSeededK32Device(const SpiTopSeededK32DeviceParams &params);
    ~SpiTopSeededK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_SPI_TOP_SEEDED_K32_DEVICE_HH__
