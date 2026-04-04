from m5.params import *
from m5.objects.Device import BasicPioDevice

class S382OneshotK128Device(BasicPioDevice):
    type = 'S382OneshotK128Device'
    cxx_header = "gem5_device/s382_oneshot_k128_dev/S382OneshotK128Device.hh"
    cxx_class = 'gem5::S382OneshotK128Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
