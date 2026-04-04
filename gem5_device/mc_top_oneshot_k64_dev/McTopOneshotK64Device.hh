#ifndef __DEV_MC_TOP_ONESHOT_K64_DEVICE_HH__
#define __DEV_MC_TOP_ONESHOT_K64_DEVICE_HH__

#include "params/McTopOneshotK64Device.hh"
#include "dev/io_device.hh"

class VMcTopOneshotK64Top;

namespace gem5
{

class McTopOneshotK64Device : public BasicPioDevice
{
  private:
    VMcTopOneshotK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(McTopOneshotK64Device);
    McTopOneshotK64Device(const McTopOneshotK64DeviceParams &params);
    ~McTopOneshotK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_MC_TOP_ONESHOT_K64_DEVICE_HH__
