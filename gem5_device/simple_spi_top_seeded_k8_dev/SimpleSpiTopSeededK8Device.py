from m5.params import *
from m5.objects.Device import BasicPioDevice

class SimpleSpiTopSeededK8Device(BasicPioDevice):
    type = 'SimpleSpiTopSeededK8Device'
    cxx_header = "gem5_device/simple_spi_top_seeded_k8_dev/SimpleSpiTopSeededK8Device.hh"
    cxx_class = 'gem5::SimpleSpiTopSeededK8Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
