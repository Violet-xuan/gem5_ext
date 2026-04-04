#ifndef __DEV_S420_SEEDED_K16_DEVICE_HH__
#define __DEV_S420_SEEDED_K16_DEVICE_HH__

#include "params/S420SeededK16Device.hh"
#include "dev/io_device.hh"

class VS420SeededK16Top;

namespace gem5
{

class S420SeededK16Device : public BasicPioDevice
{
  private:
    VS420SeededK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S420SeededK16Device);
    S420SeededK16Device(const S420SeededK16DeviceParams &params);
    ~S420SeededK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S420_SEEDED_K16_DEVICE_HH__
