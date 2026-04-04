from m5.params import *
from m5.objects.Device import BasicPioDevice

class S420OneshotK16Device(BasicPioDevice):
    type = 'S420OneshotK16Device'
    cxx_header = "gem5_device/s420_oneshot_k16_dev/S420OneshotK16Device.hh"
    cxx_class = 'gem5::S420OneshotK16Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
