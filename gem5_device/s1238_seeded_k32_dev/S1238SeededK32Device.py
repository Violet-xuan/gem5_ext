from m5.params import *
from m5.objects.Device import BasicPioDevice

class S1238SeededK32Device(BasicPioDevice):
    type = 'S1238SeededK32Device'
    cxx_header = "gem5_device/s1238_seeded_k32_dev/S1238SeededK32Device.hh"
    cxx_class = 'gem5::S1238SeededK32Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
