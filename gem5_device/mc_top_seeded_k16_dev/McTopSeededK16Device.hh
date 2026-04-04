#ifndef __DEV_MC_TOP_SEEDED_K16_DEVICE_HH__
#define __DEV_MC_TOP_SEEDED_K16_DEVICE_HH__

#include "params/McTopSeededK16Device.hh"
#include "dev/io_device.hh"

class VMcTopSeededK16Top;

namespace gem5
{

class McTopSeededK16Device : public BasicPioDevice
{
  private:
    VMcTopSeededK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(McTopSeededK16Device);
    McTopSeededK16Device(const McTopSeededK16DeviceParams &params);
    ~McTopSeededK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_MC_TOP_SEEDED_K16_DEVICE_HH__
