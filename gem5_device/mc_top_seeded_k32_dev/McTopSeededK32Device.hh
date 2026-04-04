#ifndef __DEV_MC_TOP_SEEDED_K32_DEVICE_HH__
#define __DEV_MC_TOP_SEEDED_K32_DEVICE_HH__

#include "params/McTopSeededK32Device.hh"
#include "dev/io_device.hh"

class VMcTopSeededK32Top;

namespace gem5
{

class McTopSeededK32Device : public BasicPioDevice
{
  private:
    VMcTopSeededK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(McTopSeededK32Device);
    McTopSeededK32Device(const McTopSeededK32DeviceParams &params);
    ~McTopSeededK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_MC_TOP_SEEDED_K32_DEVICE_HH__
