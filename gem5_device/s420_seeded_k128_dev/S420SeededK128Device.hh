#ifndef __DEV_S420_SEEDED_K128_DEVICE_HH__
#define __DEV_S420_SEEDED_K128_DEVICE_HH__

#include "params/S420SeededK128Device.hh"
#include "dev/io_device.hh"

class VS420SeededK128Top;

namespace gem5
{

class S420SeededK128Device : public BasicPioDevice
{
  private:
    VS420SeededK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S420SeededK128Device);
    S420SeededK128Device(const S420SeededK128DeviceParams &params);
    ~S420SeededK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S420_SEEDED_K128_DEVICE_HH__
