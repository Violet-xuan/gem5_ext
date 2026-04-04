from m5.params import *
from m5.objects.Device import BasicPioDevice

class S1238OneshotK8Device(BasicPioDevice):
    type = 'S1238OneshotK8Device'
    cxx_header = "gem5_device/s1238_oneshot_k8_dev/S1238OneshotK8Device.hh"
    cxx_class = 'gem5::S1238OneshotK8Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
