#ifndef __DEV_S382_DIRECT_K4096_DEVICE_HH__
#define __DEV_S382_DIRECT_K4096_DEVICE_HH__

#include "params/S382DirectK4096Device.hh"
#include "dev/io_device.hh"

#include <array>

class VS382DirectK4096Top;

namespace gem5
{

class S382DirectK4096Device : public BasicPioDevice
{
  private:
    VS382DirectK4096Top *dut;
    Tick computeLatency;

    std::array<uint32_t, 128> keyWords;
    bool start;

    void clearKey();
    bool isKeyWindowAccess(Addr daddr) const;
    void writeKeyChunk(size_t idx, uint32_t data);
    void eval();

  public:
    PARAMS(S382DirectK4096Device);
    S382DirectK4096Device(const S382DirectK4096DeviceParams &params);
    ~S382DirectK4096Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S382_DIRECT_K4096_DEVICE_HH__
