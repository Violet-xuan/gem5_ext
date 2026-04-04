#ifndef __DEV_S713_SEEDED_K16_DEVICE_HH__
#define __DEV_S713_SEEDED_K16_DEVICE_HH__

#include "params/S713SeededK16Device.hh"
#include "dev/io_device.hh"

class VS713SeededK16Top;

namespace gem5
{

class S713SeededK16Device : public BasicPioDevice
{
  private:
    VS713SeededK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S713SeededK16Device);
    S713SeededK16Device(const S713SeededK16DeviceParams &params);
    ~S713SeededK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S713_SEEDED_K16_DEVICE_HH__
