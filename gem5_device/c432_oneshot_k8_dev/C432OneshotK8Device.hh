#ifndef __DEV_C432_ONESHOT_K8_DEVICE_HH__
#define __DEV_C432_ONESHOT_K8_DEVICE_HH__

#include "params/C432OneshotK8Device.hh"
#include "dev/io_device.hh"

class VC432OneshotK8Top;

namespace gem5
{

class C432OneshotK8Device : public BasicPioDevice
{
  private:
    VC432OneshotK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C432OneshotK8Device);
    C432OneshotK8Device(const C432OneshotK8DeviceParams &params);
    ~C432OneshotK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C432_ONESHOT_K8_DEVICE_HH__
