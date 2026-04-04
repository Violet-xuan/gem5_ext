#ifndef __DEV_S420_ONESHOT_K32_DEVICE_HH__
#define __DEV_S420_ONESHOT_K32_DEVICE_HH__

#include "params/S420OneshotK32Device.hh"
#include "dev/io_device.hh"

class VS420OneshotK32Top;

namespace gem5
{

class S420OneshotK32Device : public BasicPioDevice
{
  private:
    VS420OneshotK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S420OneshotK32Device);
    S420OneshotK32Device(const S420OneshotK32DeviceParams &params);
    ~S420OneshotK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S420_ONESHOT_K32_DEVICE_HH__
