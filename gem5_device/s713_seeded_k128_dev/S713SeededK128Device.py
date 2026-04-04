from m5.params import *
from m5.objects.Device import BasicPioDevice

class S713SeededK128Device(BasicPioDevice):
    type = 'S713SeededK128Device'
    cxx_header = "gem5_device/s713_seeded_k128_dev/S713SeededK128Device.hh"
    cxx_class = 'gem5::S713SeededK128Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
