#ifndef __DEV_S382_DIRECT_K2048_DEVICE_HH__
#define __DEV_S382_DIRECT_K2048_DEVICE_HH__

#include "params/S382DirectK2048Device.hh"
#include "dev/io_device.hh"

#include <array>

class VS382DirectK2048Top;

namespace gem5
{

class S382DirectK2048Device : public BasicPioDevice
{
  private:
    VS382DirectK2048Top *dut;
    Tick computeLatency;

    std::array<uint32_t, 64> keyWords;
    bool start;

    void clearKey();
    bool isKeyWindowAccess(Addr daddr) const;
    void writeKeyChunk(size_t idx, uint32_t data);
    void eval();

  public:
    PARAMS(S382DirectK2048Device);
    S382DirectK2048Device(const S382DirectK2048DeviceParams &params);
    ~S382DirectK2048Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S382_DIRECT_K2048_DEVICE_HH__

