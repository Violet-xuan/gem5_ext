from m5.params import *
from m5.objects.Device import BasicPioDevice

class McTopSeededK64Device(BasicPioDevice):
    type = 'McTopSeededK64Device'
    cxx_header = "gem5_device/mc_top_seeded_k64_dev/McTopSeededK64Device.hh"
    cxx_class = 'gem5::McTopSeededK64Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
