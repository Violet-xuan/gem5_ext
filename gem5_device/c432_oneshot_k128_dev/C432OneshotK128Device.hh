#ifndef __DEV_C432_ONESHOT_K128_DEVICE_HH__
#define __DEV_C432_ONESHOT_K128_DEVICE_HH__

#include "params/C432OneshotK128Device.hh"
#include "dev/io_device.hh"

class VC432OneshotK128Top;

namespace gem5
{

class C432OneshotK128Device : public BasicPioDevice
{
  private:
    VC432OneshotK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C432OneshotK128Device);
    C432OneshotK128Device(const C432OneshotK128DeviceParams &params);
    ~C432OneshotK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C432_ONESHOT_K128_DEVICE_HH__
