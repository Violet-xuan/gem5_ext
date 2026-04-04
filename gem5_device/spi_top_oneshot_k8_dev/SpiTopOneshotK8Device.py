from m5.params import *
from m5.objects.Device import BasicPioDevice

class SpiTopOneshotK8Device(BasicPioDevice):
    type = 'SpiTopOneshotK8Device'
    cxx_header = "gem5_device/spi_top_oneshot_k8_dev/SpiTopOneshotK8Device.hh"
    cxx_class = 'gem5::SpiTopOneshotK8Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
