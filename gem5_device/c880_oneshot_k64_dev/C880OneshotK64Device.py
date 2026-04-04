from m5.params import *
from m5.objects.Device import BasicPioDevice

class C880OneshotK64Device(BasicPioDevice):
    type = 'C880OneshotK64Device'
    cxx_header = "gem5_device/c880_oneshot_k64_dev/C880OneshotK64Device.hh"
    cxx_class = 'gem5::C880OneshotK64Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
