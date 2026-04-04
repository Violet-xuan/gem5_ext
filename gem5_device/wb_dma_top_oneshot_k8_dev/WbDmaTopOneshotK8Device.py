from m5.params import *
from m5.objects.Device import BasicPioDevice

class WbDmaTopOneshotK8Device(BasicPioDevice):
    type = 'WbDmaTopOneshotK8Device'
    cxx_header = "gem5_device/wb_dma_top_oneshot_k8_dev/WbDmaTopOneshotK8Device.hh"
    cxx_class = 'gem5::WbDmaTopOneshotK8Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
