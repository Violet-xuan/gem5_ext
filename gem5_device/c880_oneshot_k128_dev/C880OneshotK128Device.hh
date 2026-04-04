#ifndef __DEV_C880_ONESHOT_K128_DEVICE_HH__
#define __DEV_C880_ONESHOT_K128_DEVICE_HH__

#include "params/C880OneshotK128Device.hh"
#include "dev/io_device.hh"

class VC880OneshotK128Top;

namespace gem5
{

class C880OneshotK128Device : public BasicPioDevice
{
  private:
    VC880OneshotK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C880OneshotK128Device);
    C880OneshotK128Device(const C880OneshotK128DeviceParams &params);
    ~C880OneshotK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C880_ONESHOT_K128_DEVICE_HH__
