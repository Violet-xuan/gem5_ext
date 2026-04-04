from m5.params import *
from m5.objects.Device import BasicPioDevice

class WbDmaTopSeededK64Device(BasicPioDevice):
    type = 'WbDmaTopSeededK64Device'
    cxx_header = "gem5_device/wb_dma_top_seeded_k64_dev/WbDmaTopSeededK64Device.hh"
    cxx_class = 'gem5::WbDmaTopSeededK64Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
