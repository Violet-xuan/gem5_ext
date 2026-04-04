#ifndef __DEV_I2C_MASTER_TOP_ONESHOT_K8_DEVICE_HH__
#define __DEV_I2C_MASTER_TOP_ONESHOT_K8_DEVICE_HH__

#include "params/I2CMasterTopOneshotK8Device.hh"
#include "dev/io_device.hh"

class VI2CMasterTopOneshotK8Top;

namespace gem5
{

class I2CMasterTopOneshotK8Device : public BasicPioDevice
{
  private:
    VI2CMasterTopOneshotK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(I2CMasterTopOneshotK8Device);
    I2CMasterTopOneshotK8Device(const I2CMasterTopOneshotK8DeviceParams &params);
    ~I2CMasterTopOneshotK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_I2C_MASTER_TOP_ONESHOT_K8_DEVICE_HH__
