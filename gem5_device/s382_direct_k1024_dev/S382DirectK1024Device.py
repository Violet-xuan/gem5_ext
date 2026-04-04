from m5.params import *
from m5.objects.Device import BasicPioDevice

class S382DirectK1024Device(BasicPioDevice):
    type = 'S382DirectK1024Device'
    cxx_header = "gem5_device/s382_direct_k1024_dev/S382DirectK1024Device.hh"
    cxx_class = 'gem5::S382DirectK1024Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
