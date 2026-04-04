from m5.params import *
from m5.objects.Device import BasicPioDevice

class C499OneshotK8Device(BasicPioDevice):
    type = 'C499OneshotK8Device'
    cxx_header = "gem5_device/c499_oneshot_k8_dev/C499OneshotK8Device.hh"
    cxx_class = 'gem5::C499OneshotK8Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
