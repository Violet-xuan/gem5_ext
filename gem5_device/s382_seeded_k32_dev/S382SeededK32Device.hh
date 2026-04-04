#ifndef __DEV_S382_SEEDED_K32_DEVICE_HH__
#define __DEV_S382_SEEDED_K32_DEVICE_HH__

#include "params/S382SeededK32Device.hh"
#include "dev/io_device.hh"

class VS382SeededK32Top;

namespace gem5
{

class S382SeededK32Device : public BasicPioDevice
{
  private:
    VS382SeededK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S382SeededK32Device);
    S382SeededK32Device(const S382SeededK32DeviceParams &params);
    ~S382SeededK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S382_SEEDED_K32_DEVICE_HH__
