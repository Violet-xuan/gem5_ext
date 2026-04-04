#ifndef __DEV_I2C_MASTER_TOP_ONESHOT_K128_DEVICE_HH__
#define __DEV_I2C_MASTER_TOP_ONESHOT_K128_DEVICE_HH__

#include "params/I2CMasterTopOneshotK128Device.hh"
#include "dev/io_device.hh"

class VI2CMasterTopOneshotK128Top;

namespace gem5
{

class I2CMasterTopOneshotK128Device : public BasicPioDevice
{
  private:
    VI2CMasterTopOneshotK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(I2CMasterTopOneshotK128Device);
    I2CMasterTopOneshotK128Device(const I2CMasterTopOneshotK128DeviceParams &params);
    ~I2CMasterTopOneshotK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_I2C_MASTER_TOP_ONESHOT_K128_DEVICE_HH__
