#ifndef __DEV_S420_SEEDED_K64_DEVICE_HH__
#define __DEV_S420_SEEDED_K64_DEVICE_HH__

#include "params/S420SeededK64Device.hh"
#include "dev/io_device.hh"

class VS420SeededK64Top;

namespace gem5
{

class S420SeededK64Device : public BasicPioDevice
{
  private:
    VS420SeededK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S420SeededK64Device);
    S420SeededK64Device(const S420SeededK64DeviceParams &params);
    ~S420SeededK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S420_SEEDED_K64_DEVICE_HH__
