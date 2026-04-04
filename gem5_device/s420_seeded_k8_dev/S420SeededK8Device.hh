#ifndef __DEV_S420_SEEDED_K8_DEVICE_HH__
#define __DEV_S420_SEEDED_K8_DEVICE_HH__

#include "params/S420SeededK8Device.hh"
#include "dev/io_device.hh"

class VS420SeededK8Top;

namespace gem5
{

class S420SeededK8Device : public BasicPioDevice
{
  private:
    VS420SeededK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S420SeededK8Device);
    S420SeededK8Device(const S420SeededK8DeviceParams &params);
    ~S420SeededK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S420_SEEDED_K8_DEVICE_HH__
