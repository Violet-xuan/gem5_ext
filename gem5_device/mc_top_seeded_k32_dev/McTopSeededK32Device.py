from m5.params import *
from m5.objects.Device import BasicPioDevice

class McTopSeededK32Device(BasicPioDevice):
    type = 'McTopSeededK32Device'
    cxx_header = "gem5_device/mc_top_seeded_k32_dev/McTopSeededK32Device.hh"
    cxx_class = 'gem5::McTopSeededK32Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
