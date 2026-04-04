#ifndef __DEV_C1908_SEEDED_K8_DEVICE_HH__
#define __DEV_C1908_SEEDED_K8_DEVICE_HH__

#include "params/C1908SeededK8Device.hh"
#include "dev/io_device.hh"

class VC1908SeededK8Top;

namespace gem5
{

class C1908SeededK8Device : public BasicPioDevice
{
  private:
    VC1908SeededK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C1908SeededK8Device);
    C1908SeededK8Device(const C1908SeededK8DeviceParams &params);
    ~C1908SeededK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C1908_SEEDED_K8_DEVICE_HH__
