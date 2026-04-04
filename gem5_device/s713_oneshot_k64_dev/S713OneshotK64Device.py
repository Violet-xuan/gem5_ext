from m5.params import *
from m5.objects.Device import BasicPioDevice

class S713OneshotK64Device(BasicPioDevice):
    type = 'S713OneshotK64Device'
    cxx_header = "gem5_device/s713_oneshot_k64_dev/S713OneshotK64Device.hh"
    cxx_class = 'gem5::S713OneshotK64Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
