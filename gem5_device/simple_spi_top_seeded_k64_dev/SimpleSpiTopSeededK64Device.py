from m5.params import *
from m5.objects.Device import BasicPioDevice

class SimpleSpiTopSeededK64Device(BasicPioDevice):
    type = 'SimpleSpiTopSeededK64Device'
    cxx_header = "gem5_device/simple_spi_top_seeded_k64_dev/SimpleSpiTopSeededK64Device.hh"
    cxx_class = 'gem5::SimpleSpiTopSeededK64Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
