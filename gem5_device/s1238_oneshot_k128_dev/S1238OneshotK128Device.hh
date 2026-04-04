#ifndef __DEV_S1238_ONESHOT_K128_DEVICE_HH__
#define __DEV_S1238_ONESHOT_K128_DEVICE_HH__

#include "params/S1238OneshotK128Device.hh"
#include "dev/io_device.hh"

class VS1238OneshotK128Top;

namespace gem5
{

class S1238OneshotK128Device : public BasicPioDevice
{
  private:
    VS1238OneshotK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S1238OneshotK128Device);
    S1238OneshotK128Device(const S1238OneshotK128DeviceParams &params);
    ~S1238OneshotK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S1238_ONESHOT_K128_DEVICE_HH__
