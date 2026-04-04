#ifndef __DEV_S1238_ONESHOT_K16_DEVICE_HH__
#define __DEV_S1238_ONESHOT_K16_DEVICE_HH__

#include "params/S1238OneshotK16Device.hh"
#include "dev/io_device.hh"

class VS1238OneshotK16Top;

namespace gem5
{

class S1238OneshotK16Device : public BasicPioDevice
{
  private:
    VS1238OneshotK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S1238OneshotK16Device);
    S1238OneshotK16Device(const S1238OneshotK16DeviceParams &params);
    ~S1238OneshotK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S1238_ONESHOT_K16_DEVICE_HH__
