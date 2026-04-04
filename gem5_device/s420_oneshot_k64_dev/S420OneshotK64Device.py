from m5.params import *
from m5.objects.Device import BasicPioDevice

class S420OneshotK64Device(BasicPioDevice):
    type = 'S420OneshotK64Device'
    cxx_header = "gem5_device/s420_oneshot_k64_dev/S420OneshotK64Device.hh"
    cxx_class = 'gem5::S420OneshotK64Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
