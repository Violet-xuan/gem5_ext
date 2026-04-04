from m5.params import *
from m5.objects.Device import BasicPioDevice

class C432OneshotK32Device(BasicPioDevice):
    type = 'C432OneshotK32Device'
    cxx_header = "gem5_device/c432_oneshot_k32_dev/C432OneshotK32Device.hh"
    cxx_class = 'gem5::C432OneshotK32Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
