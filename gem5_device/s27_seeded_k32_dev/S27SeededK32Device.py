from m5.params import *
from m5.objects.Device import BasicPioDevice

class S27SeededK32Device(BasicPioDevice):
    type = 'S27SeededK32Device'
    cxx_header = "gem5_device/s27_seeded_k32_dev/S27SeededK32Device.hh"
    cxx_class = 'gem5::S27SeededK32Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
