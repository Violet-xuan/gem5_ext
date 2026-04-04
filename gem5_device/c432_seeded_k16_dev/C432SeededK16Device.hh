#ifndef __DEV_C432_SEEDED_K16_DEVICE_HH__
#define __DEV_C432_SEEDED_K16_DEVICE_HH__

#include "params/C432SeededK16Device.hh"
#include "dev/io_device.hh"

class VC432SeededK16Top;

namespace gem5
{

class C432SeededK16Device : public BasicPioDevice
{
  private:
    VC432SeededK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C432SeededK16Device);
    C432SeededK16Device(const C432SeededK16DeviceParams &params);
    ~C432SeededK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C432_SEEDED_K16_DEVICE_HH__
