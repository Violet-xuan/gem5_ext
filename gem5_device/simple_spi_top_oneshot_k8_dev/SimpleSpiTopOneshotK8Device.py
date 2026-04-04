from m5.params import *
from m5.objects.Device import BasicPioDevice

class SimpleSpiTopOneshotK8Device(BasicPioDevice):
    type = 'SimpleSpiTopOneshotK8Device'
    cxx_header = "gem5_device/simple_spi_top_oneshot_k8_dev/SimpleSpiTopOneshotK8Device.hh"
    cxx_class = 'gem5::SimpleSpiTopOneshotK8Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
