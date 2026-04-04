#ifndef __DEV_MC_TOP_ONESHOT_K8_DEVICE_HH__
#define __DEV_MC_TOP_ONESHOT_K8_DEVICE_HH__

#include "params/McTopOneshotK8Device.hh"
#include "dev/io_device.hh"

class VMcTopOneshotK8Top;

namespace gem5
{

class McTopOneshotK8Device : public BasicPioDevice
{
  private:
    VMcTopOneshotK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(McTopOneshotK8Device);
    McTopOneshotK8Device(const McTopOneshotK8DeviceParams &params);
    ~McTopOneshotK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_MC_TOP_ONESHOT_K8_DEVICE_HH__
