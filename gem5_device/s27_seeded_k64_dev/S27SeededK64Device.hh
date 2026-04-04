#ifndef __DEV_S27_SEEDED_K64_DEVICE_HH__
#define __DEV_S27_SEEDED_K64_DEVICE_HH__

#include "params/S27SeededK64Device.hh"
#include "dev/io_device.hh"

class VS27SeededK64Top;

namespace gem5
{

class S27SeededK64Device : public BasicPioDevice
{
  private:
    VS27SeededK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S27SeededK64Device);
    S27SeededK64Device(const S27SeededK64DeviceParams &params);
    ~S27SeededK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S27_SEEDED_K64_DEVICE_HH__
