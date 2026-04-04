#ifndef __DEV_C880_ONESHOT_K8_DEVICE_HH__
#define __DEV_C880_ONESHOT_K8_DEVICE_HH__

#include "params/C880OneshotK8Device.hh"
#include "dev/io_device.hh"

class VC880OneshotK8Top;

namespace gem5
{

class C880OneshotK8Device : public BasicPioDevice
{
  private:
    VC880OneshotK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C880OneshotK8Device);
    C880OneshotK8Device(const C880OneshotK8DeviceParams &params);
    ~C880OneshotK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C880_ONESHOT_K8_DEVICE_HH__
