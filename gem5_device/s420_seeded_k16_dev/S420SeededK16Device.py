from m5.params import *
from m5.objects.Device import BasicPioDevice

class S420SeededK16Device(BasicPioDevice):
    type = 'S420SeededK16Device'
    cxx_header = "gem5_device/s420_seeded_k16_dev/S420SeededK16Device.hh"
    cxx_class = 'gem5::S420SeededK16Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
