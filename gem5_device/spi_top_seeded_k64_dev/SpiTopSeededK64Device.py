from m5.params import *
from m5.objects.Device import BasicPioDevice

class SpiTopSeededK64Device(BasicPioDevice):
    type = 'SpiTopSeededK64Device'
    cxx_header = "gem5_device/spi_top_seeded_k64_dev/SpiTopSeededK64Device.hh"
    cxx_class = 'gem5::SpiTopSeededK64Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
