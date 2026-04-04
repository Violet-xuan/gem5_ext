from m5.params import *
from m5.objects.Device import BasicPioDevice

class C432SeededK8Device(BasicPioDevice):
    type = 'C432SeededK8Device'
    cxx_header = "gem5_device/c432_seeded_k8_dev/C432SeededK8Device.hh"
    cxx_class = 'gem5::C432SeededK8Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
