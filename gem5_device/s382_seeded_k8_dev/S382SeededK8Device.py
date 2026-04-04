from m5.params import *
from m5.objects.Device import BasicPioDevice

class S382SeededK8Device(BasicPioDevice):
    type = 'S382SeededK8Device'
    cxx_header = "gem5_device/s382_seeded_k8_dev/S382SeededK8Device.hh"
    cxx_class = 'gem5::S382SeededK8Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
