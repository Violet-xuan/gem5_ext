from m5.params import *
from m5.objects.Device import BasicPioDevice

class S713OneshotK32Device(BasicPioDevice):
    type = 'S713OneshotK32Device'
    cxx_header = "gem5_device/s713_oneshot_k32_dev/S713OneshotK32Device.hh"
    cxx_class = 'gem5::S713OneshotK32Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
