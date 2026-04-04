from m5.params import *
from m5.objects.Device import BasicPioDevice

class SimpleSpiTopSeededK16Device(BasicPioDevice):
    type = 'SimpleSpiTopSeededK16Device'
    cxx_header = "gem5_device/simple_spi_top_seeded_k16_dev/SimpleSpiTopSeededK16Device.hh"
    cxx_class = 'gem5::SimpleSpiTopSeededK16Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
