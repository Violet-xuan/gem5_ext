#ifndef __DEV_S382_ONESHOT_K8_DEVICE_HH__
#define __DEV_S382_ONESHOT_K8_DEVICE_HH__

#include "params/S382OneshotK8Device.hh"
#include "dev/io_device.hh"

class VS382OneshotK8Top;

namespace gem5
{

class S382OneshotK8Device : public BasicPioDevice
{
  private:
    VS382OneshotK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S382OneshotK8Device);
    S382OneshotK8Device(const S382OneshotK8DeviceParams &params);
    ~S382OneshotK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S382_ONESHOT_K8_DEVICE_HH__
