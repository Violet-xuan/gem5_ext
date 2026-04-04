#ifndef __DEV_S713_SEEDED_K64_DEVICE_HH__
#define __DEV_S713_SEEDED_K64_DEVICE_HH__

#include "params/S713SeededK64Device.hh"
#include "dev/io_device.hh"

class VS713SeededK64Top;

namespace gem5
{

class S713SeededK64Device : public BasicPioDevice
{
  private:
    VS713SeededK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S713SeededK64Device);
    S713SeededK64Device(const S713SeededK64DeviceParams &params);
    ~S713SeededK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S713_SEEDED_K64_DEVICE_HH__
