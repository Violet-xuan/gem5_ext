from m5.params import *
from m5.objects.Device import BasicPioDevice

class WbDmaTopSeededK128Device(BasicPioDevice):
    type = 'WbDmaTopSeededK128Device'
    cxx_header = "gem5_device/wb_dma_top_seeded_k128_dev/WbDmaTopSeededK128Device.hh"
    cxx_class = 'gem5::WbDmaTopSeededK128Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
