#ifndef __DEV_I2C_MASTER_TOP_DIRECT_K1024_DEVICE_HH__
#define __DEV_I2C_MASTER_TOP_DIRECT_K1024_DEVICE_HH__

#include "params/I2CMasterTopDirectK1024Device.hh"
#include "dev/io_device.hh"

#include <array>

class VI2CMasterTopDirectK1024Top;

namespace gem5
{

class I2CMasterTopDirectK1024Device : public BasicPioDevice
{
  private:
    VI2CMasterTopDirectK1024Top *dut;
    Tick computeLatency;

    std::array<uint32_t, 32> keyWords;
    bool start;

    void clearKey();
    bool isKeyWindowAccess(Addr daddr) const;
    void writeKeyChunk(size_t idx, uint32_t data);
    void eval();

  public:
    PARAMS(I2CMasterTopDirectK1024Device);
    I2CMasterTopDirectK1024Device(const I2CMasterTopDirectK1024DeviceParams &params);
    ~I2CMasterTopDirectK1024Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_I2C_MASTER_TOP_DIRECT_K1024_DEVICE_HH__
