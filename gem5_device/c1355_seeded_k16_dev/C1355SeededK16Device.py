from m5.params import *
from m5.objects.Device import BasicPioDevice

class C1355SeededK16Device(BasicPioDevice):
    type = 'C1355SeededK16Device'
    cxx_header = "gem5_device/c1355_seeded_k16_dev/C1355SeededK16Device.hh"
    cxx_class = 'gem5::C1355SeededK16Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
