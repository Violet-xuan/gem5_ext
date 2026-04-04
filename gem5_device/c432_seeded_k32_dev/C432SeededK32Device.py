from m5.params import *
from m5.objects.Device import BasicPioDevice

class C432SeededK32Device(BasicPioDevice):
    type = 'C432SeededK32Device'
    cxx_header = "gem5_device/c432_seeded_k32_dev/C432SeededK32Device.hh"
    cxx_class = 'gem5::C432SeededK32Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
