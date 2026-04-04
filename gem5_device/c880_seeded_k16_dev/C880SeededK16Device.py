from m5.params import *
from m5.objects.Device import BasicPioDevice

class C880SeededK16Device(BasicPioDevice):
    type = 'C880SeededK16Device'
    cxx_header = "gem5_device/c880_seeded_k16_dev/C880SeededK16Device.hh"
    cxx_class = 'gem5::C880SeededK16Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
