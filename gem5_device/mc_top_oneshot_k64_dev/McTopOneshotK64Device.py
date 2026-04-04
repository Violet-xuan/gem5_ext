from m5.params import *
from m5.objects.Device import BasicPioDevice

class McTopOneshotK64Device(BasicPioDevice):
    type = 'McTopOneshotK64Device'
    cxx_header = "gem5_device/mc_top_oneshot_k64_dev/McTopOneshotK64Device.hh"
    cxx_class = 'gem5::McTopOneshotK64Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
