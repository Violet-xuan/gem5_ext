from m5.params import *
from m5.objects.Device import BasicPioDevice

class SpiTopOneshotK32Device(BasicPioDevice):
    type = 'SpiTopOneshotK32Device'
    cxx_header = "gem5_device/spi_top_oneshot_k32_dev/SpiTopOneshotK32Device.hh"
    cxx_class = 'gem5::SpiTopOneshotK32Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
