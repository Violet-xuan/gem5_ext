#ifndef __DEV_S1238_ONESHOT_K64_DEVICE_HH__
#define __DEV_S1238_ONESHOT_K64_DEVICE_HH__

#include "params/S1238OneshotK64Device.hh"
#include "dev/io_device.hh"

class VS1238OneshotK64Top;

namespace gem5
{

class S1238OneshotK64Device : public BasicPioDevice
{
  private:
    VS1238OneshotK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S1238OneshotK64Device);
    S1238OneshotK64Device(const S1238OneshotK64DeviceParams &params);
    ~S1238OneshotK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S1238_ONESHOT_K64_DEVICE_HH__
