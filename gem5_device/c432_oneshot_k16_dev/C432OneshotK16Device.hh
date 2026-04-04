#ifndef __DEV_C432_ONESHOT_K16_DEVICE_HH__
#define __DEV_C432_ONESHOT_K16_DEVICE_HH__

#include "params/C432OneshotK16Device.hh"
#include "dev/io_device.hh"

class VC432OneshotK16Top;

namespace gem5
{

class C432OneshotK16Device : public BasicPioDevice
{
  private:
    VC432OneshotK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C432OneshotK16Device);
    C432OneshotK16Device(const C432OneshotK16DeviceParams &params);
    ~C432OneshotK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C432_ONESHOT_K16_DEVICE_HH__
