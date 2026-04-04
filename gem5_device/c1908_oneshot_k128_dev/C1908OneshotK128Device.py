from m5.params import *
from m5.objects.Device import BasicPioDevice

class C1908OneshotK128Device(BasicPioDevice):
    type = 'C1908OneshotK128Device'
    cxx_header = "gem5_device/c1908_oneshot_k128_dev/C1908OneshotK128Device.hh"
    cxx_class = 'gem5::C1908OneshotK128Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
