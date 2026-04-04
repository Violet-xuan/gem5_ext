from m5.params import *
from m5.objects.Device import BasicPioDevice

class C432SeededK64Device(BasicPioDevice):
    type = 'C432SeededK64Device'
    cxx_header = "gem5_device/c432_seeded_k64_dev/C432SeededK64Device.hh"
    cxx_class = 'gem5::C432SeededK64Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
