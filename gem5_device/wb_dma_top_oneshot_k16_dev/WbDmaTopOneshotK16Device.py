from m5.params import *
from m5.objects.Device import BasicPioDevice

class WbDmaTopOneshotK16Device(BasicPioDevice):
    type = 'WbDmaTopOneshotK16Device'
    cxx_header = "gem5_device/wb_dma_top_oneshot_k16_dev/WbDmaTopOneshotK16Device.hh"
    cxx_class = 'gem5::WbDmaTopOneshotK16Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
