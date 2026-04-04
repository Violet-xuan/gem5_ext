from m5.params import *
from m5.objects.Device import BasicPioDevice

class C499OneshotK32Device(BasicPioDevice):
    type = 'C499OneshotK32Device'
    cxx_header = "gem5_device/c499_oneshot_k32_dev/C499OneshotK32Device.hh"
    cxx_class = 'gem5::C499OneshotK32Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
