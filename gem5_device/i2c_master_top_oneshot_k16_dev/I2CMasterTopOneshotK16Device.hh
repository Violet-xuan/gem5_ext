#ifndef __DEV_I2C_MASTER_TOP_ONESHOT_K16_DEVICE_HH__
#define __DEV_I2C_MASTER_TOP_ONESHOT_K16_DEVICE_HH__

#include "params/I2CMasterTopOneshotK16Device.hh"
#include "dev/io_device.hh"

class VI2CMasterTopOneshotK16Top;

namespace gem5
{

class I2CMasterTopOneshotK16Device : public BasicPioDevice
{
  private:
    VI2CMasterTopOneshotK16Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(I2CMasterTopOneshotK16Device);
    I2CMasterTopOneshotK16Device(const I2CMasterTopOneshotK16DeviceParams &params);
    ~I2CMasterTopOneshotK16Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_I2C_MASTER_TOP_ONESHOT_K16_DEVICE_HH__
