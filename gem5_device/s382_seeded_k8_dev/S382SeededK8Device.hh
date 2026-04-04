#ifndef __DEV_S382_SEEDED_K8_DEVICE_HH__
#define __DEV_S382_SEEDED_K8_DEVICE_HH__

#include "params/S382SeededK8Device.hh"
#include "dev/io_device.hh"

class VS382SeededK8Top;

namespace gem5
{

class S382SeededK8Device : public BasicPioDevice
{
  private:
    VS382SeededK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S382SeededK8Device);
    S382SeededK8Device(const S382SeededK8DeviceParams &params);
    ~S382SeededK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S382_SEEDED_K8_DEVICE_HH__
