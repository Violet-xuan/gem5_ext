from m5.params import *
from m5.objects.Device import BasicPioDevice

class S713OneshotK8Device(BasicPioDevice):
    type = 'S713OneshotK8Device'
    cxx_header = "gem5_device/s713_oneshot_k8_dev/S713OneshotK8Device.hh"
    cxx_class = 'gem5::S713OneshotK8Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
