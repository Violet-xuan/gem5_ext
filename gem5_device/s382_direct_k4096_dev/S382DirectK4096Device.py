from m5.params import *
from m5.objects.Device import BasicPioDevice

class S382DirectK4096Device(BasicPioDevice):
    type = 'S382DirectK4096Device'
    cxx_header = "gem5_device/s382_direct_k4096_dev/S382DirectK4096Device.hh"
    cxx_class = 'gem5::S382DirectK4096Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
