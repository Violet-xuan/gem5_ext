from m5.params import *
from m5.objects.Device import BasicPioDevice

class SimpleSpiTopOneshotK16Device(BasicPioDevice):
    type = 'SimpleSpiTopOneshotK16Device'
    cxx_header = "gem5_device/simple_spi_top_oneshot_k16_dev/SimpleSpiTopOneshotK16Device.hh"
    cxx_class = 'gem5::SimpleSpiTopOneshotK16Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
