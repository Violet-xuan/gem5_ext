from m5.params import *
from m5.objects.Device import BasicPioDevice

class SimpleSpiTopOneshotK128Device(BasicPioDevice):
    type = 'SimpleSpiTopOneshotK128Device'
    cxx_header = "gem5_device/simple_spi_top_oneshot_k128_dev/SimpleSpiTopOneshotK128Device.hh"
    cxx_class = 'gem5::SimpleSpiTopOneshotK128Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
