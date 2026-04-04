#ifndef __DEV_S382_SEEDED_K64_DEVICE_HH__
#define __DEV_S382_SEEDED_K64_DEVICE_HH__

#include "params/S382SeededK64Device.hh"
#include "dev/io_device.hh"

class VS382SeededK64Top;

namespace gem5
{

class S382SeededK64Device : public BasicPioDevice
{
  private:
    VS382SeededK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S382SeededK64Device);
    S382SeededK64Device(const S382SeededK64DeviceParams &params);
    ~S382SeededK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S382_SEEDED_K64_DEVICE_HH__
