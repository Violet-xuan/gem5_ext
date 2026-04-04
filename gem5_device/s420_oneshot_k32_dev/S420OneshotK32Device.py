from m5.params import *
from m5.objects.Device import BasicPioDevice

class S420OneshotK32Device(BasicPioDevice):
    type = 'S420OneshotK32Device'
    cxx_header = "gem5_device/s420_oneshot_k32_dev/S420OneshotK32Device.hh"
    cxx_class = 'gem5::S420OneshotK32Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
