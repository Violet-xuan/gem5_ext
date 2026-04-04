#ifndef __DEV_S27_ONESHOT_K32_DEVICE_HH__
#define __DEV_S27_ONESHOT_K32_DEVICE_HH__

#include "params/S27OneshotK32Device.hh"
#include "dev/io_device.hh"

class VS27OneshotK32Top;

namespace gem5
{

class S27OneshotK32Device : public BasicPioDevice
{
  private:
    VS27OneshotK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S27OneshotK32Device);
    S27OneshotK32Device(const S27OneshotK32DeviceParams &params);
    ~S27OneshotK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S27_ONESHOT_K32_DEVICE_HH__
