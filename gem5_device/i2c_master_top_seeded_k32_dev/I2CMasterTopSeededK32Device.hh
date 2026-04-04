#ifndef __DEV_I2C_MASTER_TOP_SEEDED_K32_DEVICE_HH__
#define __DEV_I2C_MASTER_TOP_SEEDED_K32_DEVICE_HH__

#include "params/I2CMasterTopSeededK32Device.hh"
#include "dev/io_device.hh"

class VI2CMasterTopSeededK32Top;

namespace gem5
{

class I2CMasterTopSeededK32Device : public BasicPioDevice
{
  private:
    VI2CMasterTopSeededK32Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(I2CMasterTopSeededK32Device);
    I2CMasterTopSeededK32Device(const I2CMasterTopSeededK32DeviceParams &params);
    ~I2CMasterTopSeededK32Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_I2C_MASTER_TOP_SEEDED_K32_DEVICE_HH__
