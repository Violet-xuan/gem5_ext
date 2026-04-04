#ifndef __DEV_S27_ONESHOT_K64_DEVICE_HH__
#define __DEV_S27_ONESHOT_K64_DEVICE_HH__

#include "params/S27OneshotK64Device.hh"
#include "dev/io_device.hh"

class VS27OneshotK64Top;

namespace gem5
{

class S27OneshotK64Device : public BasicPioDevice
{
  private:
    VS27OneshotK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S27OneshotK64Device);
    S27OneshotK64Device(const S27OneshotK64DeviceParams &params);
    ~S27OneshotK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S27_ONESHOT_K64_DEVICE_HH__
