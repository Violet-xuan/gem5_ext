#ifndef __DEV_S382_ONESHOT_K16_DEVICE_HH__
#define __DEV_S382_ONESHOT_K16_DEVICE_HH__

#include "params/S382OneshotK16Device.hh"
#include "dev/io_device.hh"

class VS382OneshotK16Top;

namespace gem5
{

class S382OneshotK16Device : public BasicPioDevice
{
  private:
    VS382OneshotK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S382OneshotK16Device);
    S382OneshotK16Device(const S382OneshotK16DeviceParams &params);
    ~S382OneshotK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S382_ONESHOT_K16_DEVICE_HH__
