from m5.params import *
from m5.objects.Device import BasicPioDevice

class SpiTopSeededK128Device(BasicPioDevice):
    type = 'SpiTopSeededK128Device'
    cxx_header = "gem5_device/spi_top_seeded_k128_dev/SpiTopSeededK128Device.hh"
    cxx_class = 'gem5::SpiTopSeededK128Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
