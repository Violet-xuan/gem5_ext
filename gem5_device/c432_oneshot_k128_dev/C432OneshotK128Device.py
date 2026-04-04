from m5.params import *
from m5.objects.Device import BasicPioDevice

class C432OneshotK128Device(BasicPioDevice):
    type = 'C432OneshotK128Device'
    cxx_header = "gem5_device/c432_oneshot_k128_dev/C432OneshotK128Device.hh"
    cxx_class = 'gem5::C432OneshotK128Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
