from m5.params import *
from m5.objects.Device import BasicPioDevice

class SpiTopSeededK32Device(BasicPioDevice):
    type = 'SpiTopSeededK32Device'
    cxx_header = "gem5_device/spi_top_seeded_k32_dev/SpiTopSeededK32Device.hh"
    cxx_class = 'gem5::SpiTopSeededK32Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
