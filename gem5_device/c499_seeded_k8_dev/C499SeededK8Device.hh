#ifndef __DEV_C499_SEEDED_K8_DEVICE_HH__
#define __DEV_C499_SEEDED_K8_DEVICE_HH__

#include "params/C499SeededK8Device.hh"
#include "dev/io_device.hh"

class VC499SeededK8Top;

namespace gem5
{

class C499SeededK8Device : public BasicPioDevice
{
  private:
    VC499SeededK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C499SeededK8Device);
    C499SeededK8Device(const C499SeededK8DeviceParams &params);
    ~C499SeededK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C499_SEEDED_K8_DEVICE_HH__
