from m5.params import *
from m5.objects.Device import BasicPioDevice

class I2CMasterTopSeededK32Device(BasicPioDevice):
    type = 'I2CMasterTopSeededK32Device'
    cxx_header = "gem5_device/i2c_master_top_seeded_k32_dev/I2CMasterTopSeededK32Device.hh"
    cxx_class = 'gem5::I2CMasterTopSeededK32Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
