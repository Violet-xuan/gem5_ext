#ifndef __DEV_S713_ONESHOT_K32_DEVICE_HH__
#define __DEV_S713_ONESHOT_K32_DEVICE_HH__

#include "params/S713OneshotK32Device.hh"
#include "dev/io_device.hh"

class VS713OneshotK32Top;

namespace gem5
{

class S713OneshotK32Device : public BasicPioDevice
{
  private:
    VS713OneshotK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S713OneshotK32Device);
    S713OneshotK32Device(const S713OneshotK32DeviceParams &params);
    ~S713OneshotK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S713_ONESHOT_K32_DEVICE_HH__
