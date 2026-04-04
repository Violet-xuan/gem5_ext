#ifndef __DEV_S382_ONESHOT_LOCKED_DEVICE_HH__
#define __DEV_S382_ONESHOT_LOCKED_DEVICE_HH__

#include "params/S382OneshotLockedDevice.hh"
#include "dev/io_device.hh"

class VS382OneshotLockedTop;

namespace gem5
{

class S382OneshotLockedDevice : public BasicPioDevice
{
  private:
    VS382OneshotLockedTop *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(S382OneshotLockedDevice);
    S382OneshotLockedDevice(const S382OneshotLockedDeviceParams &params);
    ~S382OneshotLockedDevice();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S382_ONESHOT_LOCKED_DEVICE_HH__
