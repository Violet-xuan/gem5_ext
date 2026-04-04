#ifndef __DEV_I2C_MASTER_TOP_SEEDED_K128_DEVICE_HH__
#define __DEV_I2C_MASTER_TOP_SEEDED_K128_DEVICE_HH__

#include "params/I2CMasterTopSeededK128Device.hh"
#include "dev/io_device.hh"

class VI2CMasterTopSeededK128Top;

namespace gem5
{

class I2CMasterTopSeededK128Device : public BasicPioDevice
{
  private:
    VI2CMasterTopSeededK128Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(I2CMasterTopSeededK128Device);
    I2CMasterTopSeededK128Device(const I2CMasterTopSeededK128DeviceParams &params);
    ~I2CMasterTopSeededK128Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_I2C_MASTER_TOP_SEEDED_K128_DEVICE_HH__
