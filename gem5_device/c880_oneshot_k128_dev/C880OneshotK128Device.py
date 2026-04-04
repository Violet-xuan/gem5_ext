from m5.params import *
from m5.objects.Device import BasicPioDevice

class C880OneshotK128Device(BasicPioDevice):
    type = 'C880OneshotK128Device'
    cxx_header = "gem5_device/c880_oneshot_k128_dev/C880OneshotK128Device.hh"
    cxx_class = 'gem5::C880OneshotK128Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
