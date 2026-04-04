from m5.params import *
from m5.objects.Device import BasicPioDevice

class S382DirectK2048Device(BasicPioDevice):
    type = 'S382DirectK2048Device'
    cxx_header = "gem5_device/s382_direct_k2048_dev/S382DirectK2048Device.hh"
    cxx_class = 'gem5::S382DirectK2048Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )

