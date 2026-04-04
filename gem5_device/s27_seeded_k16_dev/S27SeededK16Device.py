from m5.params import *
from m5.objects.Device import BasicPioDevice

class S27SeededK16Device(BasicPioDevice):
    type = 'S27SeededK16Device'
    cxx_header = "gem5_device/s27_seeded_k16_dev/S27SeededK16Device.hh"
    cxx_class = 'gem5::S27SeededK16Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
