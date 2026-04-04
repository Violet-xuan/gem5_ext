#ifndef __DEV_C880_SEEDED_K32_DEVICE_HH__
#define __DEV_C880_SEEDED_K32_DEVICE_HH__

#include "params/C880SeededK32Device.hh"
#include "dev/io_device.hh"

class VC880SeededK32Top;

namespace gem5
{

class C880SeededK32Device : public BasicPioDevice
{
  private:
    VC880SeededK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C880SeededK32Device);
    C880SeededK32Device(const C880SeededK32DeviceParams &params);
    ~C880SeededK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C880_SEEDED_K32_DEVICE_HH__
