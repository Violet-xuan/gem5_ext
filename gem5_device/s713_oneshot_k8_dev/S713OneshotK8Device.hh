#ifndef __DEV_S713_ONESHOT_K8_DEVICE_HH__
#define __DEV_S713_ONESHOT_K8_DEVICE_HH__

#include "params/S713OneshotK8Device.hh"
#include "dev/io_device.hh"

class VS713OneshotK8Top;

namespace gem5
{

class S713OneshotK8Device : public BasicPioDevice
{
  private:
    VS713OneshotK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S713OneshotK8Device);
    S713OneshotK8Device(const S713OneshotK8DeviceParams &params);
    ~S713OneshotK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S713_ONESHOT_K8_DEVICE_HH__
