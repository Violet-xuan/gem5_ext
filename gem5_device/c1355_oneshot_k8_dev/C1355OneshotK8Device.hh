#ifndef __DEV_C1355_ONESHOT_K8_DEVICE_HH__
#define __DEV_C1355_ONESHOT_K8_DEVICE_HH__

#include "params/C1355OneshotK8Device.hh"
#include "dev/io_device.hh"

class VC1355OneshotK8Top;

namespace gem5
{

class C1355OneshotK8Device : public BasicPioDevice
{
  private:
    VC1355OneshotK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C1355OneshotK8Device);
    C1355OneshotK8Device(const C1355OneshotK8DeviceParams &params);
    ~C1355OneshotK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C1355_ONESHOT_K8_DEVICE_HH__
