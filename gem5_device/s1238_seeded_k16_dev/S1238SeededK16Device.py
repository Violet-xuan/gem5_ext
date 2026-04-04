from m5.params import *
from m5.objects.Device import BasicPioDevice

class S1238SeededK16Device(BasicPioDevice):
    type = 'S1238SeededK16Device'
    cxx_header = "gem5_device/s1238_seeded_k16_dev/S1238SeededK16Device.hh"
    cxx_class = 'gem5::S1238SeededK16Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
