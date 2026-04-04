from m5.params import *
from m5.objects.Device import BasicPioDevice

class C499SeededK64Device(BasicPioDevice):
    type = 'C499SeededK64Device'
    cxx_header = "gem5_device/c499_seeded_k64_dev/C499SeededK64Device.hh"
    cxx_class = 'gem5::C499SeededK64Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
