from m5.params import *
from m5.objects.Device import BasicPioDevice

class SpiTopOneshotK16Device(BasicPioDevice):
    type = 'SpiTopOneshotK16Device'
    cxx_header = "gem5_device/spi_top_oneshot_k16_dev/SpiTopOneshotK16Device.hh"
    cxx_class = 'gem5::SpiTopOneshotK16Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
