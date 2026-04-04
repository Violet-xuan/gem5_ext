#ifndef __DEV_S27_SEEDED_K8_DEVICE_HH__
#define __DEV_S27_SEEDED_K8_DEVICE_HH__

#include "params/S27SeededK8Device.hh"
#include "dev/io_device.hh"

class VS27SeededK8Top;

namespace gem5
{

class S27SeededK8Device : public BasicPioDevice
{
  private:
    VS27SeededK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S27SeededK8Device);
    S27SeededK8Device(const S27SeededK8DeviceParams &params);
    ~S27SeededK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S27_SEEDED_K8_DEVICE_HH__
