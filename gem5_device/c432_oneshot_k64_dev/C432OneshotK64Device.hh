#ifndef __DEV_C432_ONESHOT_K64_DEVICE_HH__
#define __DEV_C432_ONESHOT_K64_DEVICE_HH__

#include "params/C432OneshotK64Device.hh"
#include "dev/io_device.hh"

class VC432OneshotK64Top;

namespace gem5
{

class C432OneshotK64Device : public BasicPioDevice
{
  private:
    VC432OneshotK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C432OneshotK64Device);
    C432OneshotK64Device(const C432OneshotK64DeviceParams &params);
    ~C432OneshotK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C432_ONESHOT_K64_DEVICE_HH__
