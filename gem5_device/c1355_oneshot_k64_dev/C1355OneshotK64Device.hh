#ifndef __DEV_C1355_ONESHOT_K64_DEVICE_HH__
#define __DEV_C1355_ONESHOT_K64_DEVICE_HH__

#include "params/C1355OneshotK64Device.hh"
#include "dev/io_device.hh"

class VC1355OneshotK64Top;

namespace gem5
{

class C1355OneshotK64Device : public BasicPioDevice
{
  private:
    VC1355OneshotK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C1355OneshotK64Device);
    C1355OneshotK64Device(const C1355OneshotK64DeviceParams &params);
    ~C1355OneshotK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C1355_ONESHOT_K64_DEVICE_HH__
