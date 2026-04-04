from m5.params import *
from m5.objects.Device import BasicPioDevice

class WbDmaTopOneshotK64Device(BasicPioDevice):
    type = 'WbDmaTopOneshotK64Device'
    cxx_header = "gem5_device/wb_dma_top_oneshot_k64_dev/WbDmaTopOneshotK64Device.hh"
    cxx_class = 'gem5::WbDmaTopOneshotK64Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
