#ifndef __DEV_I2C_MASTER_TOP_ONESHOT_K64_DEVICE_HH__
#define __DEV_I2C_MASTER_TOP_ONESHOT_K64_DEVICE_HH__

#include "params/I2CMasterTopOneshotK64Device.hh"
#include "dev/io_device.hh"

class VI2CMasterTopOneshotK64Top;

namespace gem5
{

class I2CMasterTopOneshotK64Device : public BasicPioDevice
{
  private:
    VI2CMasterTopOneshotK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(I2CMasterTopOneshotK64Device);
    I2CMasterTopOneshotK64Device(const I2CMasterTopOneshotK64DeviceParams &params);
    ~I2CMasterTopOneshotK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_I2C_MASTER_TOP_ONESHOT_K64_DEVICE_HH__
