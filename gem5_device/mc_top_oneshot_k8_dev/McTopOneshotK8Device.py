from m5.params import *
from m5.objects.Device import BasicPioDevice

class McTopOneshotK8Device(BasicPioDevice):
    type = 'McTopOneshotK8Device'
    cxx_header = "gem5_device/mc_top_oneshot_k8_dev/McTopOneshotK8Device.hh"
    cxx_class = 'gem5::McTopOneshotK8Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
