from m5.params import *
from m5.objects.Device import BasicPioDevice

class SpiTopSeededK8Device(BasicPioDevice):
    type = 'SpiTopSeededK8Device'
    cxx_header = "gem5_device/spi_top_seeded_k8_dev/SpiTopSeededK8Device.hh"
    cxx_class = 'gem5::SpiTopSeededK8Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
