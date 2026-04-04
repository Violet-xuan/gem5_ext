#ifndef __DEV_S382_SEEDED_K16_DEVICE_HH__
#define __DEV_S382_SEEDED_K16_DEVICE_HH__

#include "params/S382SeededK16Device.hh"
#include "dev/io_device.hh"

class VS382SeededK16Top;

namespace gem5
{

class S382SeededK16Device : public BasicPioDevice
{
  private:
    VS382SeededK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S382SeededK16Device);
    S382SeededK16Device(const S382SeededK16DeviceParams &params);
    ~S382SeededK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S382_SEEDED_K16_DEVICE_HH__
