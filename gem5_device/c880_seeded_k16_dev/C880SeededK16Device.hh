#ifndef __DEV_C880_SEEDED_K16_DEVICE_HH__
#define __DEV_C880_SEEDED_K16_DEVICE_HH__

#include "params/C880SeededK16Device.hh"
#include "dev/io_device.hh"

class VC880SeededK16Top;

namespace gem5
{

class C880SeededK16Device : public BasicPioDevice
{
  private:
    VC880SeededK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C880SeededK16Device);
    C880SeededK16Device(const C880SeededK16DeviceParams &params);
    ~C880SeededK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C880_SEEDED_K16_DEVICE_HH__
