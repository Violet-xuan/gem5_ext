from m5.params import *
from m5.objects.Device import BasicPioDevice

class SimpleSpiTopSeededK128Device(BasicPioDevice):
    type = 'SimpleSpiTopSeededK128Device'
    cxx_header = "gem5_device/simple_spi_top_seeded_k128_dev/SimpleSpiTopSeededK128Device.hh"
    cxx_class = 'gem5::SimpleSpiTopSeededK128Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
