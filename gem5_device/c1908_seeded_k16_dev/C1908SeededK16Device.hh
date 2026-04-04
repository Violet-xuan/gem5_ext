#ifndef __DEV_C1908_SEEDED_K16_DEVICE_HH__
#define __DEV_C1908_SEEDED_K16_DEVICE_HH__

#include "params/C1908SeededK16Device.hh"
#include "dev/io_device.hh"

class VC1908SeededK16Top;

namespace gem5
{

class C1908SeededK16Device : public BasicPioDevice
{
  private:
    VC1908SeededK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C1908SeededK16Device);
    C1908SeededK16Device(const C1908SeededK16DeviceParams &params);
    ~C1908SeededK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C1908_SEEDED_K16_DEVICE_HH__
