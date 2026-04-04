#ifndef __DEV_S382_ONESHOT_K64_DEVICE_HH__
#define __DEV_S382_ONESHOT_K64_DEVICE_HH__

#include "params/S382OneshotK64Device.hh"
#include "dev/io_device.hh"

class VS382OneshotK64Top;

namespace gem5
{

class S382OneshotK64Device : public BasicPioDevice
{
  private:
    VS382OneshotK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S382OneshotK64Device);
    S382OneshotK64Device(const S382OneshotK64DeviceParams &params);
    ~S382OneshotK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S382_ONESHOT_K64_DEVICE_HH__
