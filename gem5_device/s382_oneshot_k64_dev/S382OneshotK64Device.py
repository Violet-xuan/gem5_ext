from m5.params import *
from m5.objects.Device import BasicPioDevice

class S382OneshotK64Device(BasicPioDevice):
    type = 'S382OneshotK64Device'
    cxx_header = "gem5_device/s382_oneshot_k64_dev/S382OneshotK64Device.hh"
    cxx_class = 'gem5::S382OneshotK64Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
