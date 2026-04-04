from m5.params import *
from m5.objects.Device import BasicPioDevice

class C1355OneshotK128Device(BasicPioDevice):
    type = 'C1355OneshotK128Device'
    cxx_header = "gem5_device/c1355_oneshot_k128_dev/C1355OneshotK128Device.hh"
    cxx_class = 'gem5::C1355OneshotK128Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
