from m5.params import *
from m5.objects.Device import BasicPioDevice

class C1355OneshotK64Device(BasicPioDevice):
    type = 'C1355OneshotK64Device'
    cxx_header = "gem5_device/c1355_oneshot_k64_dev/C1355OneshotK64Device.hh"
    cxx_class = 'gem5::C1355OneshotK64Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
