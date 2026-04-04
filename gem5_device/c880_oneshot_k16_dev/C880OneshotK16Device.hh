#ifndef __DEV_C880_ONESHOT_K16_DEVICE_HH__
#define __DEV_C880_ONESHOT_K16_DEVICE_HH__

#include "params/C880OneshotK16Device.hh"
#include "dev/io_device.hh"

class VC880OneshotK16Top;

namespace gem5
{

class C880OneshotK16Device : public BasicPioDevice
{
  private:
    VC880OneshotK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C880OneshotK16Device);
    C880OneshotK16Device(const C880OneshotK16DeviceParams &params);
    ~C880OneshotK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C880_ONESHOT_K16_DEVICE_HH__
