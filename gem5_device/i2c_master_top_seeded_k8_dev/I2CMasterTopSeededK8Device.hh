#ifndef __DEV_I2C_MASTER_TOP_SEEDED_K8_DEVICE_HH__
#define __DEV_I2C_MASTER_TOP_SEEDED_K8_DEVICE_HH__

#include "params/I2CMasterTopSeededK8Device.hh"
#include "dev/io_device.hh"

class VI2CMasterTopSeededK8Top;

namespace gem5
{

class I2CMasterTopSeededK8Device : public BasicPioDevice
{
  private:
    VI2CMasterTopSeededK8Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(I2CMasterTopSeededK8Device);
    I2CMasterTopSeededK8Device(const I2CMasterTopSeededK8DeviceParams &params);
    ~I2CMasterTopSeededK8Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_I2C_MASTER_TOP_SEEDED_K8_DEVICE_HH__
