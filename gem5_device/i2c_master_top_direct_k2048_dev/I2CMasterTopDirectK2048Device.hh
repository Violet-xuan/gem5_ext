#ifndef __DEV_I2C_MASTER_TOP_DIRECT_K2048_DEVICE_HH__
#define __DEV_I2C_MASTER_TOP_DIRECT_K2048_DEVICE_HH__

#include "params/I2CMasterTopDirectK2048Device.hh"
#include "dev/io_device.hh"

#include <array>

class VI2CMasterTopDirectK2048Top;

namespace gem5
{

class I2CMasterTopDirectK2048Device : public BasicPioDevice
{
  private:
    VI2CMasterTopDirectK2048Top *dut;
    Tick computeLatency;

    std::array<uint32_t, 64> keyWords;
    bool start;

    void clearKey();
    bool isKeyWindowAccess(Addr daddr) const;
    void writeKeyChunk(size_t idx, uint32_t data);
    void eval();

  public:
    PARAMS(I2CMasterTopDirectK2048Device);
    I2CMasterTopDirectK2048Device(const I2CMasterTopDirectK2048DeviceParams &params);
    ~I2CMasterTopDirectK2048Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_I2C_MASTER_TOP_DIRECT_K2048_DEVICE_HH__

