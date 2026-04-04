from m5.params import *
from m5.objects.Device import BasicPioDevice

class McTopSeededK16Device(BasicPioDevice):
    type = 'McTopSeededK16Device'
    cxx_header = "gem5_device/mc_top_seeded_k16_dev/McTopSeededK16Device.hh"
    cxx_class = 'gem5::McTopSeededK16Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
