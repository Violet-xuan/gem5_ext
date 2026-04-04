#ifndef __DEV_MC_TOP_SEEDED_K8_DEVICE_HH__
#define __DEV_MC_TOP_SEEDED_K8_DEVICE_HH__

#include "params/McTopSeededK8Device.hh"
#include "dev/io_device.hh"

class VMcTopSeededK8Top;

namespace gem5
{

class McTopSeededK8Device : public BasicPioDevice
{
  private:
    VMcTopSeededK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(McTopSeededK8Device);
    McTopSeededK8Device(const McTopSeededK8DeviceParams &params);
    ~McTopSeededK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_MC_TOP_SEEDED_K8_DEVICE_HH__
