#ifndef __DEV_I2C_MASTER_TOP_SEEDED_K64_DEVICE_HH__
#define __DEV_I2C_MASTER_TOP_SEEDED_K64_DEVICE_HH__

#include "params/I2CMasterTopSeededK64Device.hh"
#include "dev/io_device.hh"

class VI2CMasterTopSeededK64Top;

namespace gem5
{

class I2CMasterTopSeededK64Device : public BasicPioDevice
{
  private:
    VI2CMasterTopSeededK64Top *dut;
    Tick computeLatency;

    uint32_t key_reg;
    bool start;

    void eval();

  public:
    PARAMS(I2CMasterTopSeededK64Device);
    I2CMasterTopSeededK64Device(const I2CMasterTopSeededK64DeviceParams &params);
    ~I2CMasterTopSeededK64Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_I2C_MASTER_TOP_SEEDED_K64_DEVICE_HH__
