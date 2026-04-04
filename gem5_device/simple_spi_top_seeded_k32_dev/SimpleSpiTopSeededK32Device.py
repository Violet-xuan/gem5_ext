from m5.params import *
from m5.objects.Device import BasicPioDevice

class SimpleSpiTopSeededK32Device(BasicPioDevice):
    type = 'SimpleSpiTopSeededK32Device'
    cxx_header = "gem5_device/simple_spi_top_seeded_k32_dev/SimpleSpiTopSeededK32Device.hh"
    cxx_class = 'gem5::SimpleSpiTopSeededK32Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
