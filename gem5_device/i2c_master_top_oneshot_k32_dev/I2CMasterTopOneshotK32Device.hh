#ifndef __DEV_I2C_MASTER_TOP_ONESHOT_K32_DEVICE_HH__
#define __DEV_I2C_MASTER_TOP_ONESHOT_K32_DEVICE_HH__

#include "params/I2CMasterTopOneshotK32Device.hh"
#include "dev/io_device.hh"

class VI2CMasterTopOneshotK32Top;

namespace gem5
{

class I2CMasterTopOneshotK32Device : public BasicPioDevice
{
  private:
    VI2CMasterTopOneshotK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(I2CMasterTopOneshotK32Device);
    I2CMasterTopOneshotK32Device(const I2CMasterTopOneshotK32DeviceParams &params);
    ~I2CMasterTopOneshotK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_I2C_MASTER_TOP_ONESHOT_K32_DEVICE_HH__
