#ifndef __DEV_C432_DEVICE_HH__
#define __DEV_C432_DEVICE_HH__

#include "params/C432Device.hh"
#include "dev/io_device.hh"

class VC432Top;

namespace gem5
{

class C432Device : public BasicPioDevice
{
  private:
    VC432Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(C432Device);
    C432Device(const C432DeviceParams &params);
    ~C432Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_C432_DEVICE_HH__
