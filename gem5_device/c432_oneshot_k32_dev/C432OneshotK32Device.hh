#ifndef __DEV_C432_ONESHOT_K32_DEVICE_HH__
#define __DEV_C432_ONESHOT_K32_DEVICE_HH__

#include "params/C432OneshotK32Device.hh"
#include "dev/io_device.hh"

class VC432OneshotK32Top;

namespace gem5
{

class C432OneshotK32Device : public BasicPioDevice
{
  private:
    VC432OneshotK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C432OneshotK32Device);
    C432OneshotK32Device(const C432OneshotK32DeviceParams &params);
    ~C432OneshotK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C432_ONESHOT_K32_DEVICE_HH__
