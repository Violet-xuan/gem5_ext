#ifndef __DEV_S27_SEEDED_K128_DEVICE_HH__
#define __DEV_S27_SEEDED_K128_DEVICE_HH__

#include "params/S27SeededK128Device.hh"
#include "dev/io_device.hh"

class VS27SeededK128Top;

namespace gem5
{

class S27SeededK128Device : public BasicPioDevice
{
  private:
    VS27SeededK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S27SeededK128Device);
    S27SeededK128Device(const S27SeededK128DeviceParams &params);
    ~S27SeededK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S27_SEEDED_K128_DEVICE_HH__
