from m5.params import *
from m5.objects.Device import BasicPioDevice

class S382SeededK64Device(BasicPioDevice):
    type = 'S382SeededK64Device'
    cxx_header = "gem5_device/s382_seeded_k64_dev/S382SeededK64Device.hh"
    cxx_class = 'gem5::S382SeededK64Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
