#ifndef __DEV_C432_SEEDED_K8_DEVICE_HH__
#define __DEV_C432_SEEDED_K8_DEVICE_HH__

#include "params/C432SeededK8Device.hh"
#include "dev/io_device.hh"

class VC432SeededK8Top;

namespace gem5
{

class C432SeededK8Device : public BasicPioDevice
{
  private:
    VC432SeededK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C432SeededK8Device);
    C432SeededK8Device(const C432SeededK8DeviceParams &params);
    ~C432SeededK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C432_SEEDED_K8_DEVICE_HH__
