#ifndef __DEV_S713_ONESHOT_K64_DEVICE_HH__
#define __DEV_S713_ONESHOT_K64_DEVICE_HH__

#include "params/S713OneshotK64Device.hh"
#include "dev/io_device.hh"

class VS713OneshotK64Top;

namespace gem5
{

class S713OneshotK64Device : public BasicPioDevice
{
  private:
    VS713OneshotK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S713OneshotK64Device);
    S713OneshotK64Device(const S713OneshotK64DeviceParams &params);
    ~S713OneshotK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S713_ONESHOT_K64_DEVICE_HH__
