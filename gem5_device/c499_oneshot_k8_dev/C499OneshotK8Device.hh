#ifndef __DEV_C499_ONESHOT_K8_DEVICE_HH__
#define __DEV_C499_ONESHOT_K8_DEVICE_HH__

#include "params/C499OneshotK8Device.hh"
#include "dev/io_device.hh"

class VC499OneshotK8Top;

namespace gem5
{

class C499OneshotK8Device : public BasicPioDevice
{
  private:
    VC499OneshotK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C499OneshotK8Device);
    C499OneshotK8Device(const C499OneshotK8DeviceParams &params);
    ~C499OneshotK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C499_ONESHOT_K8_DEVICE_HH__
