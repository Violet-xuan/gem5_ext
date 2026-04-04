from m5.params import *
from m5.objects.Device import BasicPioDevice

class SpiTopOneshotK64Device(BasicPioDevice):
    type = 'SpiTopOneshotK64Device'
    cxx_header = "gem5_device/spi_top_oneshot_k64_dev/SpiTopOneshotK64Device.hh"
    cxx_class = 'gem5::SpiTopOneshotK64Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
