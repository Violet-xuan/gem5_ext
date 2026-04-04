#ifndef __DEV_SPI_TOP_SEEDED_K128_DEVICE_HH__
#define __DEV_SPI_TOP_SEEDED_K128_DEVICE_HH__

#include "params/SpiTopSeededK128Device.hh"
#include "dev/io_device.hh"

class VSpiTopSeededK128Top;

namespace gem5
{

class SpiTopSeededK128Device : public BasicPioDevice
{
  private:
    VSpiTopSeededK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(SpiTopSeededK128Device);
    SpiTopSeededK128Device(const SpiTopSeededK128DeviceParams &params);
    ~SpiTopSeededK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_SPI_TOP_SEEDED_K128_DEVICE_HH__
