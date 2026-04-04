from m5.params import *
from m5.objects.Device import BasicPioDevice

class WbDmaTopOneshotK32Device(BasicPioDevice):
    type = 'WbDmaTopOneshotK32Device'
    cxx_header = "gem5_device/wb_dma_top_oneshot_k32_dev/WbDmaTopOneshotK32Device.hh"
    cxx_class = 'gem5::WbDmaTopOneshotK32Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
