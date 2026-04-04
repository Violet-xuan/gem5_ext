#ifndef __DEV_C499_ONESHOT_K16_DEVICE_HH__
#define __DEV_C499_ONESHOT_K16_DEVICE_HH__

#include "params/C499OneshotK16Device.hh"
#include "dev/io_device.hh"

class VC499OneshotK16Top;

namespace gem5
{

class C499OneshotK16Device : public BasicPioDevice
{
  private:
    VC499OneshotK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C499OneshotK16Device);
    C499OneshotK16Device(const C499OneshotK16DeviceParams &params);
    ~C499OneshotK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C499_ONESHOT_K16_DEVICE_HH__
