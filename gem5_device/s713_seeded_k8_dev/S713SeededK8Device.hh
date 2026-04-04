#ifndef __DEV_S713_SEEDED_K8_DEVICE_HH__
#define __DEV_S713_SEEDED_K8_DEVICE_HH__

#include "params/S713SeededK8Device.hh"
#include "dev/io_device.hh"

class VS713SeededK8Top;

namespace gem5
{

class S713SeededK8Device : public BasicPioDevice
{
  private:
    VS713SeededK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S713SeededK8Device);
    S713SeededK8Device(const S713SeededK8DeviceParams &params);
    ~S713SeededK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S713_SEEDED_K8_DEVICE_HH__
