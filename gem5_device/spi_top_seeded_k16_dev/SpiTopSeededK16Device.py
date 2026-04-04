from m5.params import *
from m5.objects.Device import BasicPioDevice

class SpiTopSeededK16Device(BasicPioDevice):
    type = 'SpiTopSeededK16Device'
    cxx_header = "gem5_device/spi_top_seeded_k16_dev/SpiTopSeededK16Device.hh"
    cxx_class = 'gem5::SpiTopSeededK16Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
