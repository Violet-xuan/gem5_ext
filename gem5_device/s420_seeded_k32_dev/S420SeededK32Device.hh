#ifndef __DEV_S420_SEEDED_K32_DEVICE_HH__
#define __DEV_S420_SEEDED_K32_DEVICE_HH__

#include "params/S420SeededK32Device.hh"
#include "dev/io_device.hh"

class VS420SeededK32Top;

namespace gem5
{

class S420SeededK32Device : public BasicPioDevice
{
  private:
    VS420SeededK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S420SeededK32Device);
    S420SeededK32Device(const S420SeededK32DeviceParams &params);
    ~S420SeededK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S420_SEEDED_K32_DEVICE_HH__
