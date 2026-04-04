#ifndef __DEV_S27_ONESHOT_K16_DEVICE_HH__
#define __DEV_S27_ONESHOT_K16_DEVICE_HH__

#include "params/S27OneshotK16Device.hh"
#include "dev/io_device.hh"

class VS27OneshotK16Top;

namespace gem5
{

class S27OneshotK16Device : public BasicPioDevice
{
  private:
    VS27OneshotK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S27OneshotK16Device);
    S27OneshotK16Device(const S27OneshotK16DeviceParams &params);
    ~S27OneshotK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S27_ONESHOT_K16_DEVICE_HH__
