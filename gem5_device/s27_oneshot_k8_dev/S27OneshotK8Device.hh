#ifndef __DEV_S27_ONESHOT_K8_DEVICE_HH__
#define __DEV_S27_ONESHOT_K8_DEVICE_HH__

#include "params/S27OneshotK8Device.hh"
#include "dev/io_device.hh"

class VS27OneshotK8Top;

namespace gem5
{

class S27OneshotK8Device : public BasicPioDevice
{
  private:
    VS27OneshotK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S27OneshotK8Device);
    S27OneshotK8Device(const S27OneshotK8DeviceParams &params);
    ~S27OneshotK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S27_ONESHOT_K8_DEVICE_HH__
