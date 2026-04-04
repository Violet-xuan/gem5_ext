#ifndef __DEV_C499_ONESHOT_K32_DEVICE_HH__
#define __DEV_C499_ONESHOT_K32_DEVICE_HH__

#include "params/C499OneshotK32Device.hh"
#include "dev/io_device.hh"

class VC499OneshotK32Top;

namespace gem5
{

class C499OneshotK32Device : public BasicPioDevice
{
  private:
    VC499OneshotK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C499OneshotK32Device);
    C499OneshotK32Device(const C499OneshotK32DeviceParams &params);
    ~C499OneshotK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C499_ONESHOT_K32_DEVICE_HH__
