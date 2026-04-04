#ifndef __DEV_MC_TOP_ONESHOT_K128_DEVICE_HH__
#define __DEV_MC_TOP_ONESHOT_K128_DEVICE_HH__

#include "params/McTopOneshotK128Device.hh"
#include "dev/io_device.hh"

class VMcTopOneshotK128Top;

namespace gem5
{

class McTopOneshotK128Device : public BasicPioDevice
{
  private:
    VMcTopOneshotK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(McTopOneshotK128Device);
    McTopOneshotK128Device(const McTopOneshotK128DeviceParams &params);
    ~McTopOneshotK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_MC_TOP_ONESHOT_K128_DEVICE_HH__
