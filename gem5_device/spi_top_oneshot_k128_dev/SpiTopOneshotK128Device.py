from m5.params import *
from m5.objects.Device import BasicPioDevice

class SpiTopOneshotK128Device(BasicPioDevice):
    type = 'SpiTopOneshotK128Device'
    cxx_header = "gem5_device/spi_top_oneshot_k128_dev/SpiTopOneshotK128Device.hh"
    cxx_class = 'gem5::SpiTopOneshotK128Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
