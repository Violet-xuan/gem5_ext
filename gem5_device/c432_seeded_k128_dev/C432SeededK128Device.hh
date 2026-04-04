#ifndef __DEV_C432_SEEDED_K128_DEVICE_HH__
#define __DEV_C432_SEEDED_K128_DEVICE_HH__

#include "params/C432SeededK128Device.hh"
#include "dev/io_device.hh"

class VC432SeededK128Top;

namespace gem5
{

class C432SeededK128Device : public BasicPioDevice
{
  private:
    VC432SeededK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C432SeededK128Device);
    C432SeededK128Device(const C432SeededK128DeviceParams &params);
    ~C432SeededK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C432_SEEDED_K128_DEVICE_HH__
