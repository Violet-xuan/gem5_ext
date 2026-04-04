#ifndef __DEV_C499_SEEDED_K128_DEVICE_HH__
#define __DEV_C499_SEEDED_K128_DEVICE_HH__

#include "params/C499SeededK128Device.hh"
#include "dev/io_device.hh"

class VC499SeededK128Top;

namespace gem5
{

class C499SeededK128Device : public BasicPioDevice
{
  private:
    VC499SeededK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C499SeededK128Device);
    C499SeededK128Device(const C499SeededK128DeviceParams &params);
    ~C499SeededK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C499_SEEDED_K128_DEVICE_HH__
