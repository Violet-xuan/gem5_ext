#ifndef __DEV_S382_ONESHOT_K128_DEVICE_HH__
#define __DEV_S382_ONESHOT_K128_DEVICE_HH__

#include "params/S382OneshotK128Device.hh"
#include "dev/io_device.hh"

class VS382OneshotK128Top;

namespace gem5
{

class S382OneshotK128Device : public BasicPioDevice
{
  private:
    VS382OneshotK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S382OneshotK128Device);
    S382OneshotK128Device(const S382OneshotK128DeviceParams &params);
    ~S382OneshotK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S382_ONESHOT_K128_DEVICE_HH__
