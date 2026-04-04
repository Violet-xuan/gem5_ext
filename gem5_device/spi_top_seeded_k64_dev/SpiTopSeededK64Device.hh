#ifndef __DEV_SPI_TOP_SEEDED_K64_DEVICE_HH__
#define __DEV_SPI_TOP_SEEDED_K64_DEVICE_HH__

#include "params/SpiTopSeededK64Device.hh"
#include "dev/io_device.hh"

class VSpiTopSeededK64Top;

namespace gem5
{

class SpiTopSeededK64Device : public BasicPioDevice
{
  private:
    VSpiTopSeededK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(SpiTopSeededK64Device);
    SpiTopSeededK64Device(const SpiTopSeededK64DeviceParams &params);
    ~SpiTopSeededK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_SPI_TOP_SEEDED_K64_DEVICE_HH__
