from m5.params import *
from m5.objects.Device import BasicPioDevice

class WbDmaTopSeededK32Device(BasicPioDevice):
    type = 'WbDmaTopSeededK32Device'
    cxx_header = "gem5_device/wb_dma_top_seeded_k32_dev/WbDmaTopSeededK32Device.hh"
    cxx_class = 'gem5::WbDmaTopSeededK32Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
