from m5.params import *
from m5.objects.Device import BasicPioDevice

class McTopOneshotK32Device(BasicPioDevice):
    type = 'McTopOneshotK32Device'
    cxx_header = "gem5_device/mc_top_oneshot_k32_dev/McTopOneshotK32Device.hh"
    cxx_class = 'gem5::McTopOneshotK32Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
