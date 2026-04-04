from m5.params import *
from m5.objects.Device import BasicPioDevice

class S27OneshotK32Device(BasicPioDevice):
    type = 'S27OneshotK32Device'
    cxx_header = "gem5_device/s27_oneshot_k32_dev/S27OneshotK32Device.hh"
    cxx_class = 'gem5::S27OneshotK32Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
