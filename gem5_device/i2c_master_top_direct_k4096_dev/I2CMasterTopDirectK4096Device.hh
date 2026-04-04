#ifndef __DEV_I2C_MASTER_TOP_DIRECT_K4096_DEVICE_HH__
#define __DEV_I2C_MASTER_TOP_DIRECT_K4096_DEVICE_HH__

#include "params/I2CMasterTopDirectK4096Device.hh"
#include "dev/io_device.hh"

#include <array>

class VI2CMasterTopDirectK4096Top;

namespace gem5
{

class I2CMasterTopDirectK4096Device : public BasicPioDevice
{
  private:
    VI2CMasterTopDirectK4096Top *dut;
    Tick computeLatency;

    std::array<uint32_t, 128> keyWords;
    bool start;

    void clearKey();
    bool isKeyWindowAccess(Addr daddr) const;
    void writeKeyChunk(size_t idx, uint32_t data);
    void eval();

  public:
    PARAMS(I2CMasterTopDirectK4096Device);
    I2CMasterTopDirectK4096Device(const I2CMasterTopDirectK4096DeviceParams &params);
    ~I2CMasterTopDirectK4096Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_I2C_MASTER_TOP_DIRECT_K4096_DEVICE_HH__
