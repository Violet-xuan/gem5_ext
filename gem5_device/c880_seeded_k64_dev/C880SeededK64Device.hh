#ifndef __DEV_C880_SEEDED_K64_DEVICE_HH__
#define __DEV_C880_SEEDED_K64_DEVICE_HH__

#include "params/C880SeededK64Device.hh"
#include "dev/io_device.hh"

class VC880SeededK64Top;

namespace gem5
{

class C880SeededK64Device : public BasicPioDevice
{
  private:
    VC880SeededK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C880SeededK64Device);
    C880SeededK64Device(const C880SeededK64DeviceParams &params);
    ~C880SeededK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C880_SEEDED_K64_DEVICE_HH__
