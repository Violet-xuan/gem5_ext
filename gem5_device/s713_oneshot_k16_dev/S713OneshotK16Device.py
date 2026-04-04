from m5.params import *
from m5.objects.Device import BasicPioDevice

class S713OneshotK16Device(BasicPioDevice):
    type = 'S713OneshotK16Device'
    cxx_header = "gem5_device/s713_oneshot_k16_dev/S713OneshotK16Device.hh"
    cxx_class = 'gem5::S713OneshotK16Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
