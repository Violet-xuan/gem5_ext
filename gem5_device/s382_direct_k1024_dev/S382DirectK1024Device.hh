#ifndef __DEV_S382_DIRECT_K1024_DEVICE_HH__
#define __DEV_S382_DIRECT_K1024_DEVICE_HH__

#include "params/S382DirectK1024Device.hh"
#include "dev/io_device.hh"

#include <array>

class VS382DirectK1024Top;

namespace gem5
{

class S382DirectK1024Device : public BasicPioDevice
{
  private:
    VS382DirectK1024Top *dut;
    Tick computeLatency;

    std::array<uint32_t, 32> keyWords;
    bool start;

    void clearKey();
    bool isKeyWindowAccess(Addr daddr) const;
    void writeKeyChunk(size_t idx, uint32_t data);
    void eval();

  public:
    PARAMS(S382DirectK1024Device);
    S382DirectK1024Device(const S382DirectK1024DeviceParams &params);
    ~S382DirectK1024Device();

    Tick read(PacketPtr pkt) override;
    Tick write(PacketPtr pkt) override;
};

}

#endif // __DEV_S382_DIRECT_K1024_DEVICE_HH__
