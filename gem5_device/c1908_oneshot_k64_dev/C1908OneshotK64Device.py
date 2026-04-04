from m5.params import *
from m5.objects.Device import BasicPioDevice

class C1908OneshotK64Device(BasicPioDevice):
    type = 'C1908OneshotK64Device'
    cxx_header = "gem5_device/c1908_oneshot_k64_dev/C1908OneshotK64Device.hh"
    cxx_class = 'gem5::C1908OneshotK64Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
