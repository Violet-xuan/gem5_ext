#ifndef __DEV_MC_TOP_SEEDED_K64_DEVICE_HH__
#define __DEV_MC_TOP_SEEDED_K64_DEVICE_HH__

#include "params/McTopSeededK64Device.hh"
#include "dev/io_device.hh"

class VMcTopSeededK64Top;

namespace gem5
{

class McTopSeededK64Device : public BasicPioDevice
{
  private:
    VMcTopSeededK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(McTopSeededK64Device);
    McTopSeededK64Device(const McTopSeededK64DeviceParams &params);
    ~McTopSeededK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_MC_TOP_SEEDED_K64_DEVICE_HH__
