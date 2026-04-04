#ifndef __DEV_C880_SEEDED_K128_DEVICE_HH__
#define __DEV_C880_SEEDED_K128_DEVICE_HH__

#include "params/C880SeededK128Device.hh"
#include "dev/io_device.hh"

class VC880SeededK128Top;

namespace gem5
{

class C880SeededK128Device : public BasicPioDevice
{
  private:
    VC880SeededK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C880SeededK128Device);
    C880SeededK128Device(const C880SeededK128DeviceParams &params);
    ~C880SeededK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C880_SEEDED_K128_DEVICE_HH__
