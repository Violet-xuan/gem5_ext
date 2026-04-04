from m5.params import *
from m5.objects.Device import BasicPioDevice

class S382SeededK128Device(BasicPioDevice):
    type = 'S382SeededK128Device'
    cxx_header = "gem5_device/s382_seeded_k128_dev/S382SeededK128Device.hh"
    cxx_class = 'gem5::S382SeededK128Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
