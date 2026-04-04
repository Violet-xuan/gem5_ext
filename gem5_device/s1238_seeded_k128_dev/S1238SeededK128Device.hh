#ifndef __DEV_S1238_SEEDED_K128_DEVICE_HH__
#define __DEV_S1238_SEEDED_K128_DEVICE_HH__

#include "params/S1238SeededK128Device.hh"
#include "dev/io_device.hh"

class VS1238SeededK128Top;

namespace gem5
{

class S1238SeededK128Device : public BasicPioDevice
{
  private:
    VS1238SeededK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S1238SeededK128Device);
    S1238SeededK128Device(const S1238SeededK128DeviceParams &params);
    ~S1238SeededK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S1238_SEEDED_K128_DEVICE_HH__
