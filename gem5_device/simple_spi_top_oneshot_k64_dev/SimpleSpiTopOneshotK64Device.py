from m5.params import *
from m5.objects.Device import BasicPioDevice

class SimpleSpiTopOneshotK64Device(BasicPioDevice):
    type = 'SimpleSpiTopOneshotK64Device'
    cxx_header = "gem5_device/simple_spi_top_oneshot_k64_dev/SimpleSpiTopOneshotK64Device.hh"
    cxx_class = 'gem5::SimpleSpiTopOneshotK64Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
