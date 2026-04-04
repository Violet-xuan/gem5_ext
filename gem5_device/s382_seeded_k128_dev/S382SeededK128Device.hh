#ifndef __DEV_S382_SEEDED_K128_DEVICE_HH__
#define __DEV_S382_SEEDED_K128_DEVICE_HH__

#include "params/S382SeededK128Device.hh"
#include "dev/io_device.hh"

class VS382SeededK128Top;

namespace gem5
{

class S382SeededK128Device : public BasicPioDevice
{
  private:
    VS382SeededK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S382SeededK128Device);
    S382SeededK128Device(const S382SeededK128DeviceParams &params);
    ~S382SeededK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S382_SEEDED_K128_DEVICE_HH__
