#ifndef __DEV_S713_ONESHOT_K128_DEVICE_HH__
#define __DEV_S713_ONESHOT_K128_DEVICE_HH__

#include "params/S713OneshotK128Device.hh"
#include "dev/io_device.hh"

class VS713OneshotK128Top;

namespace gem5
{

class S713OneshotK128Device : public BasicPioDevice
{
  private:
    VS713OneshotK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S713OneshotK128Device);
    S713OneshotK128Device(const S713OneshotK128DeviceParams &params);
    ~S713OneshotK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S713_ONESHOT_K128_DEVICE_HH__
