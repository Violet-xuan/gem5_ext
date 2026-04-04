#ifndef __DEV_C880_ONESHOT_K32_DEVICE_HH__
#define __DEV_C880_ONESHOT_K32_DEVICE_HH__

#include "params/C880OneshotK32Device.hh"
#include "dev/io_device.hh"

class VC880OneshotK32Top;

namespace gem5
{

class C880OneshotK32Device : public BasicPioDevice
{
  private:
    VC880OneshotK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C880OneshotK32Device);
    C880OneshotK32Device(const C880OneshotK32DeviceParams &params);
    ~C880OneshotK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C880_ONESHOT_K32_DEVICE_HH__
