#ifndef __DEV_S1238_ONESHOT_K8_DEVICE_HH__
#define __DEV_S1238_ONESHOT_K8_DEVICE_HH__

#include "params/S1238OneshotK8Device.hh"
#include "dev/io_device.hh"

class VS1238OneshotK8Top;

namespace gem5
{

class S1238OneshotK8Device : public BasicPioDevice
{
  private:
    VS1238OneshotK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S1238OneshotK8Device);
    S1238OneshotK8Device(const S1238OneshotK8DeviceParams &params);
    ~S1238OneshotK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S1238_ONESHOT_K8_DEVICE_HH__
