from m5.params import *
from m5.objects.Device import BasicPioDevice

class McTopOneshotK16Device(BasicPioDevice):
    type = 'McTopOneshotK16Device'
    cxx_header = "gem5_device/mc_top_oneshot_k16_dev/McTopOneshotK16Device.hh"
    cxx_class = 'gem5::McTopOneshotK16Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
