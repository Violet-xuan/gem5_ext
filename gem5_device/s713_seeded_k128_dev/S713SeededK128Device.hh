#ifndef __DEV_S713_SEEDED_K128_DEVICE_HH__
#define __DEV_S713_SEEDED_K128_DEVICE_HH__

#include "params/S713SeededK128Device.hh"
#include "dev/io_device.hh"

class VS713SeededK128Top;

namespace gem5
{

class S713SeededK128Device : public BasicPioDevice
{
  private:
    VS713SeededK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S713SeededK128Device);
    S713SeededK128Device(const S713SeededK128DeviceParams &params);
    ~S713SeededK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S713_SEEDED_K128_DEVICE_HH__
