from m5.params import *
from m5.objects.Device import BasicPioDevice

class C880OneshotK8Device(BasicPioDevice):
    type = 'C880OneshotK8Device'
    cxx_header = "gem5_device/c880_oneshot_k8_dev/C880OneshotK8Device.hh"
    cxx_class = 'gem5::C880OneshotK8Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
