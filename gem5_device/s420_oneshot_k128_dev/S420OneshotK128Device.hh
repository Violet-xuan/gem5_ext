#ifndef __DEV_S420_ONESHOT_K128_DEVICE_HH__
#define __DEV_S420_ONESHOT_K128_DEVICE_HH__

#include "params/S420OneshotK128Device.hh"
#include "dev/io_device.hh"

class VS420OneshotK128Top;

namespace gem5
{

class S420OneshotK128Device : public BasicPioDevice
{
  private:
    VS420OneshotK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S420OneshotK128Device);
    S420OneshotK128Device(const S420OneshotK128DeviceParams &params);
    ~S420OneshotK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S420_ONESHOT_K128_DEVICE_HH__
