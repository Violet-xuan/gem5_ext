from m5.params import *
from m5.objects.Device import BasicPioDevice

class WbDmaTopSeededK16Device(BasicPioDevice):
    type = 'WbDmaTopSeededK16Device'
    cxx_header = "gem5_device/wb_dma_top_seeded_k16_dev/WbDmaTopSeededK16Device.hh"
    cxx_class = 'gem5::WbDmaTopSeededK16Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
