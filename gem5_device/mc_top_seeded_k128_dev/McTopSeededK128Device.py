from m5.params import *
from m5.objects.Device import BasicPioDevice

class McTopSeededK128Device(BasicPioDevice):
    type = 'McTopSeededK128Device'
    cxx_header = "gem5_device/mc_top_seeded_k128_dev/McTopSeededK128Device.hh"
    cxx_class = 'gem5::McTopSeededK128Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
