#ifndef __DEV_C1355_SEEDED_K128_DEVICE_HH__
#define __DEV_C1355_SEEDED_K128_DEVICE_HH__

#include "params/C1355SeededK128Device.hh"
#include "dev/io_device.hh"

class VC1355SeededK128Top;

namespace gem5
{

class C1355SeededK128Device : public BasicPioDevice
{
  private:
    VC1355SeededK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C1355SeededK128Device);
    C1355SeededK128Device(const C1355SeededK128DeviceParams &params);
    ~C1355SeededK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C1355_SEEDED_K128_DEVICE_HH__
