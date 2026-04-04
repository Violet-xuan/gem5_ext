from m5.params import *
from m5.objects.Device import BasicPioDevice

class WbDmaTopSeededK8Device(BasicPioDevice):
    type = 'WbDmaTopSeededK8Device'
    cxx_header = "gem5_device/wb_dma_top_seeded_k8_dev/WbDmaTopSeededK8Device.hh"
    cxx_class = 'gem5::WbDmaTopSeededK8Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
