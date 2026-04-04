from m5.params import *
from m5.objects.Device import BasicPioDevice

class McTopSeededK8Device(BasicPioDevice):
    type = 'McTopSeededK8Device'
    cxx_header = "gem5_device/mc_top_seeded_k8_dev/McTopSeededK8Device.hh"
    cxx_class = 'gem5::McTopSeededK8Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
