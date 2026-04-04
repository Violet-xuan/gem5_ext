#ifndef __DEV_MC_TOP_SEEDED_K128_DEVICE_HH__
#define __DEV_MC_TOP_SEEDED_K128_DEVICE_HH__

#include "params/McTopSeededK128Device.hh"
#include "dev/io_device.hh"

class VMcTopSeededK128Top;

namespace gem5
{

class McTopSeededK128Device : public BasicPioDevice
{
  private:
    VMcTopSeededK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(McTopSeededK128Device);
    McTopSeededK128Device(const McTopSeededK128DeviceParams &params);
    ~McTopSeededK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_MC_TOP_SEEDED_K128_DEVICE_HH__
