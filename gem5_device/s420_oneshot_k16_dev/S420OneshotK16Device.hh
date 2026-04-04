#ifndef __DEV_S420_ONESHOT_K16_DEVICE_HH__
#define __DEV_S420_ONESHOT_K16_DEVICE_HH__

#include "params/S420OneshotK16Device.hh"
#include "dev/io_device.hh"

class VS420OneshotK16Top;

namespace gem5
{

class S420OneshotK16Device : public BasicPioDevice
{
  private:
    VS420OneshotK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S420OneshotK16Device);
    S420OneshotK16Device(const S420OneshotK16DeviceParams &params);
    ~S420OneshotK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S420_ONESHOT_K16_DEVICE_HH__
