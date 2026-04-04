#ifndef __DEV_C499_ONESHOT_K128_DEVICE_HH__
#define __DEV_C499_ONESHOT_K128_DEVICE_HH__

#include "params/C499OneshotK128Device.hh"
#include "dev/io_device.hh"

class VC499OneshotK128Top;

namespace gem5
{

class C499OneshotK128Device : public BasicPioDevice
{
  private:
    VC499OneshotK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C499OneshotK128Device);
    C499OneshotK128Device(const C499OneshotK128DeviceParams &params);
    ~C499OneshotK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C499_ONESHOT_K128_DEVICE_HH__
