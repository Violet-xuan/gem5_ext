#ifndef __DEV_MC_TOP_ONESHOT_K16_DEVICE_HH__
#define __DEV_MC_TOP_ONESHOT_K16_DEVICE_HH__

#include "params/McTopOneshotK16Device.hh"
#include "dev/io_device.hh"

class VMcTopOneshotK16Top;

namespace gem5
{

class McTopOneshotK16Device : public BasicPioDevice
{
  private:
    VMcTopOneshotK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(McTopOneshotK16Device);
    McTopOneshotK16Device(const McTopOneshotK16DeviceParams &params);
    ~McTopOneshotK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_MC_TOP_ONESHOT_K16_DEVICE_HH__
