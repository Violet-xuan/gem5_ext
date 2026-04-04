from m5.params import *
from m5.objects.Device import BasicPioDevice

class S420SeededK64Device(BasicPioDevice):
    type = 'S420SeededK64Device'
    cxx_header = "gem5_device/s420_seeded_k64_dev/S420SeededK64Device.hh"
    cxx_class = 'gem5::S420SeededK64Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
