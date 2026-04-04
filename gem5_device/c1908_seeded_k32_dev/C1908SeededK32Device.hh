#ifndef __DEV_C1908_SEEDED_K32_DEVICE_HH__
#define __DEV_C1908_SEEDED_K32_DEVICE_HH__

#include "params/C1908SeededK32Device.hh"
#include "dev/io_device.hh"

class VC1908SeededK32Top;

namespace gem5
{

class C1908SeededK32Device : public BasicPioDevice
{
  private:
    VC1908SeededK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C1908SeededK32Device);
    C1908SeededK32Device(const C1908SeededK32DeviceParams &params);
    ~C1908SeededK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C1908_SEEDED_K32_DEVICE_HH__
