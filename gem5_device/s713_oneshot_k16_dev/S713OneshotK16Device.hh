#ifndef __DEV_S713_ONESHOT_K16_DEVICE_HH__
#define __DEV_S713_ONESHOT_K16_DEVICE_HH__

#include "params/S713OneshotK16Device.hh"
#include "dev/io_device.hh"

class VS713OneshotK16Top;

namespace gem5
{

class S713OneshotK16Device : public BasicPioDevice
{
  private:
    VS713OneshotK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S713OneshotK16Device);
    S713OneshotK16Device(const S713OneshotK16DeviceParams &params);
    ~S713OneshotK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S713_ONESHOT_K16_DEVICE_HH__
