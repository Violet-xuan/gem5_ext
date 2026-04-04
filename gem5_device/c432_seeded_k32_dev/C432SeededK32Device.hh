#ifndef __DEV_C432_SEEDED_K32_DEVICE_HH__
#define __DEV_C432_SEEDED_K32_DEVICE_HH__

#include "params/C432SeededK32Device.hh"
#include "dev/io_device.hh"

class VC432SeededK32Top;

namespace gem5
{

class C432SeededK32Device : public BasicPioDevice
{
  private:
    VC432SeededK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C432SeededK32Device);
    C432SeededK32Device(const C432SeededK32DeviceParams &params);
    ~C432SeededK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C432_SEEDED_K32_DEVICE_HH__
