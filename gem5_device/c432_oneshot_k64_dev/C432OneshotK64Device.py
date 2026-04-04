from m5.params import *
from m5.objects.Device import BasicPioDevice

class C432OneshotK64Device(BasicPioDevice):
    type = 'C432OneshotK64Device'
    cxx_header = "gem5_device/c432_oneshot_k64_dev/C432OneshotK64Device.hh"
    cxx_class = 'gem5::C432OneshotK64Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
