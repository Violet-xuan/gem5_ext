from m5.params import *
from m5.objects.Device import BasicPioDevice

class WbDmaTopOneshotK128Device(BasicPioDevice):
    type = 'WbDmaTopOneshotK128Device'
    cxx_header = "gem5_device/wb_dma_top_oneshot_k128_dev/WbDmaTopOneshotK128Device.hh"
    cxx_class = 'gem5::WbDmaTopOneshotK128Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
