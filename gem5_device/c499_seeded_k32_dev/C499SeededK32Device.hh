#ifndef __DEV_C499_SEEDED_K32_DEVICE_HH__
#define __DEV_C499_SEEDED_K32_DEVICE_HH__

#include "params/C499SeededK32Device.hh"
#include "dev/io_device.hh"

class VC499SeededK32Top;

namespace gem5
{

class C499SeededK32Device : public BasicPioDevice
{
  private:
    VC499SeededK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C499SeededK32Device);
    C499SeededK32Device(const C499SeededK32DeviceParams &params);
    ~C499SeededK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C499_SEEDED_K32_DEVICE_HH__
