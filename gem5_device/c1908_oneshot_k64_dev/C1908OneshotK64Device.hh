#ifndef __DEV_C1908_ONESHOT_K64_DEVICE_HH__
#define __DEV_C1908_ONESHOT_K64_DEVICE_HH__

#include "params/C1908OneshotK64Device.hh"
#include "dev/io_device.hh"

class VC1908OneshotK64Top;

namespace gem5
{

class C1908OneshotK64Device : public BasicPioDevice
{
  private:
    VC1908OneshotK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C1908OneshotK64Device);
    C1908OneshotK64Device(const C1908OneshotK64DeviceParams &params);
    ~C1908OneshotK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C1908_ONESHOT_K64_DEVICE_HH__
