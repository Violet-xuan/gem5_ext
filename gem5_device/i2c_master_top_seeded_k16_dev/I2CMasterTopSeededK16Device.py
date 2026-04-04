from m5.params import *
from m5.objects.Device import BasicPioDevice

class I2CMasterTopSeededK16Device(BasicPioDevice):
    type = 'I2CMasterTopSeededK16Device'
    cxx_header = "gem5_device/i2c_master_top_seeded_k16_dev/I2CMasterTopSeededK16Device.hh"
    cxx_class = 'gem5::I2CMasterTopSeededK16Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
