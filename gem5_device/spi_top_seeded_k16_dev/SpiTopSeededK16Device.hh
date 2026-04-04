#ifndef __DEV_SPI_TOP_SEEDED_K16_DEVICE_HH__
#define __DEV_SPI_TOP_SEEDED_K16_DEVICE_HH__

#include "params/SpiTopSeededK16Device.hh"
#include "dev/io_device.hh"

class VSpiTopSeededK16Top;

namespace gem5
{

class SpiTopSeededK16Device : public BasicPioDevice
{
  private:
    VSpiTopSeededK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(SpiTopSeededK16Device);
    SpiTopSeededK16Device(const SpiTopSeededK16DeviceParams &params);
    ~SpiTopSeededK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_SPI_TOP_SEEDED_K16_DEVICE_HH__
