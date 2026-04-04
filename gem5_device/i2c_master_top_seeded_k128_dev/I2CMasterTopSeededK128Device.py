from m5.params import *
from m5.objects.Device import BasicPioDevice

class I2CMasterTopSeededK128Device(BasicPioDevice):
    type = 'I2CMasterTopSeededK128Device'
    cxx_header = "gem5_device/i2c_master_top_seeded_k128_dev/I2CMasterTopSeededK128Device.hh"
    cxx_class = 'gem5::I2CMasterTopSeededK128Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
