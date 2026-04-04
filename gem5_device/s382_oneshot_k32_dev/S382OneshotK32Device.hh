#ifndef __DEV_S382_ONESHOT_K32_DEVICE_HH__
#define __DEV_S382_ONESHOT_K32_DEVICE_HH__

#include "params/S382OneshotK32Device.hh"
#include "dev/io_device.hh"

class VS382OneshotK32Top;

namespace gem5
{

class S382OneshotK32Device : public BasicPioDevice
{
  private:
    VS382OneshotK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S382OneshotK32Device);
    S382OneshotK32Device(const S382OneshotK32DeviceParams &params);
    ~S382OneshotK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S382_ONESHOT_K32_DEVICE_HH__
