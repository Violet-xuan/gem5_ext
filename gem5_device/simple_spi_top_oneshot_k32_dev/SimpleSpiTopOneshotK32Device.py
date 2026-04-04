from m5.params import *
from m5.objects.Device import BasicPioDevice

class SimpleSpiTopOneshotK32Device(BasicPioDevice):
    type = 'SimpleSpiTopOneshotK32Device'
    cxx_header = "gem5_device/simple_spi_top_oneshot_k32_dev/SimpleSpiTopOneshotK32Device.hh"
    cxx_class = 'gem5::SimpleSpiTopOneshotK32Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
