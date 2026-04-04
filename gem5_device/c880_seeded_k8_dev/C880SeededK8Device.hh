#ifndef __DEV_C880_SEEDED_K8_DEVICE_HH__
#define __DEV_C880_SEEDED_K8_DEVICE_HH__

#include "params/C880SeededK8Device.hh"
#include "dev/io_device.hh"

class VC880SeededK8Top;

namespace gem5
{

class C880SeededK8Device : public BasicPioDevice
{
  private:
    VC880SeededK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C880SeededK8Device);
    C880SeededK8Device(const C880SeededK8DeviceParams &params);
    ~C880SeededK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C880_SEEDED_K8_DEVICE_HH__
