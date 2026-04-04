#ifndef __DEV_C1355_ONESHOT_K32_DEVICE_HH__
#define __DEV_C1355_ONESHOT_K32_DEVICE_HH__

#include "params/C1355OneshotK32Device.hh"
#include "dev/io_device.hh"

class VC1355OneshotK32Top;

namespace gem5
{

class C1355OneshotK32Device : public BasicPioDevice
{
  private:
    VC1355OneshotK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C1355OneshotK32Device);
    C1355OneshotK32Device(const C1355OneshotK32DeviceParams &params);
    ~C1355OneshotK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C1355_ONESHOT_K32_DEVICE_HH__
