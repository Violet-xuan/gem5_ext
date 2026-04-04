#ifndef __DEV_S713_SEEDED_K32_DEVICE_HH__
#define __DEV_S713_SEEDED_K32_DEVICE_HH__

#include "params/S713SeededK32Device.hh"
#include "dev/io_device.hh"

class VS713SeededK32Top;

namespace gem5
{

class S713SeededK32Device : public BasicPioDevice
{
  private:
    VS713SeededK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S713SeededK32Device);
    S713SeededK32Device(const S713SeededK32DeviceParams &params);
    ~S713SeededK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S713_SEEDED_K32_DEVICE_HH__
