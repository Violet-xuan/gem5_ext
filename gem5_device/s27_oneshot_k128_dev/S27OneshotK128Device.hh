#ifndef __DEV_S27_ONESHOT_K128_DEVICE_HH__
#define __DEV_S27_ONESHOT_K128_DEVICE_HH__

#include "params/S27OneshotK128Device.hh"
#include "dev/io_device.hh"

class VS27OneshotK128Top;

namespace gem5
{

class S27OneshotK128Device : public BasicPioDevice
{
  private:
    VS27OneshotK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S27OneshotK128Device);
    S27OneshotK128Device(const S27OneshotK128DeviceParams &params);
    ~S27OneshotK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S27_ONESHOT_K128_DEVICE_HH__
