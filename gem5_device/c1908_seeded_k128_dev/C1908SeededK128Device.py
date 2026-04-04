from m5.params import *
from m5.objects.Device import BasicPioDevice

class C1908SeededK128Device(BasicPioDevice):
    type = 'C1908SeededK128Device'
    cxx_header = "gem5_device/c1908_seeded_k128_dev/C1908SeededK128Device.hh"
    cxx_class = 'gem5::C1908SeededK128Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
