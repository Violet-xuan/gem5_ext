#ifndef __DEV_MC_TOP_ONESHOT_K32_DEVICE_HH__
#define __DEV_MC_TOP_ONESHOT_K32_DEVICE_HH__

#include "params/McTopOneshotK32Device.hh"
#include "dev/io_device.hh"

class VMcTopOneshotK32Top;

namespace gem5
{

class McTopOneshotK32Device : public BasicPioDevice
{
  private:
    VMcTopOneshotK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(McTopOneshotK32Device);
    McTopOneshotK32Device(const McTopOneshotK32DeviceParams &params);
    ~McTopOneshotK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_MC_TOP_ONESHOT_K32_DEVICE_HH__
