from m5.params import *
from m5.objects.Device import BasicPioDevice

class S420OneshotK128Device(BasicPioDevice):
    type = 'S420OneshotK128Device'
    cxx_header = "gem5_device/s420_oneshot_k128_dev/S420OneshotK128Device.hh"
    cxx_class = 'gem5::S420OneshotK128Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
