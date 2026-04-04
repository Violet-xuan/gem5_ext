#ifndef __DEV_S27_SEEDED_K32_DEVICE_HH__
#define __DEV_S27_SEEDED_K32_DEVICE_HH__

#include "params/S27SeededK32Device.hh"
#include "dev/io_device.hh"

class VS27SeededK32Top;

namespace gem5
{

class S27SeededK32Device : public BasicPioDevice
{
  private:
    VS27SeededK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S27SeededK32Device);
    S27SeededK32Device(const S27SeededK32DeviceParams &params);
    ~S27SeededK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S27_SEEDED_K32_DEVICE_HH__
