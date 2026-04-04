#ifndef __DEV_S1238_SEEDED_K64_DEVICE_HH__
#define __DEV_S1238_SEEDED_K64_DEVICE_HH__

#include "params/S1238SeededK64Device.hh"
#include "dev/io_device.hh"

class VS1238SeededK64Top;

namespace gem5
{

class S1238SeededK64Device : public BasicPioDevice
{
  private:
    VS1238SeededK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S1238SeededK64Device);
    S1238SeededK64Device(const S1238SeededK64DeviceParams &params);
    ~S1238SeededK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S1238_SEEDED_K64_DEVICE_HH__
