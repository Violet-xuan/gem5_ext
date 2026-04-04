from m5.params import *
from m5.objects.Device import BasicPioDevice

class C432Device(BasicPioDevice):
    type = 'C432Device'
    cxx_header = "gem5_device/c432_dev/C432Device.hh"
    cxx_class = 'gem5::C432Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
