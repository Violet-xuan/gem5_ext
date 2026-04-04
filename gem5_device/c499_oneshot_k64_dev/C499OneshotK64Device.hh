#ifndef __DEV_C499_ONESHOT_K64_DEVICE_HH__
#define __DEV_C499_ONESHOT_K64_DEVICE_HH__

#include "params/C499OneshotK64Device.hh"
#include "dev/io_device.hh"

class VC499OneshotK64Top;

namespace gem5
{

class C499OneshotK64Device : public BasicPioDevice
{
  private:
    VC499OneshotK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C499OneshotK64Device);
    C499OneshotK64Device(const C499OneshotK64DeviceParams &params);
    ~C499OneshotK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C499_ONESHOT_K64_DEVICE_HH__
