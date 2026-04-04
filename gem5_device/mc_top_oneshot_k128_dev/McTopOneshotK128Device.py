from m5.params import *
from m5.objects.Device import BasicPioDevice

class McTopOneshotK128Device(BasicPioDevice):
    type = 'McTopOneshotK128Device'
    cxx_header = "gem5_device/mc_top_oneshot_k128_dev/McTopOneshotK128Device.hh"
    cxx_class = 'gem5::McTopOneshotK128Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
