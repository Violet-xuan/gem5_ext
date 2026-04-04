#ifndef __DEV_S420_ONESHOT_K8_DEVICE_HH__
#define __DEV_S420_ONESHOT_K8_DEVICE_HH__

#include "params/S420OneshotK8Device.hh"
#include "dev/io_device.hh"

class VS420OneshotK8Top;

namespace gem5
{

class S420OneshotK8Device : public BasicPioDevice
{
  private:
    VS420OneshotK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S420OneshotK8Device);
    S420OneshotK8Device(const S420OneshotK8DeviceParams &params);
    ~S420OneshotK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S420_ONESHOT_K8_DEVICE_HH__
