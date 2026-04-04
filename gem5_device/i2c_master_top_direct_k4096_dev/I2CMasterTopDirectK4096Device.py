from m5.params import *
from m5.objects.Device import BasicPioDevice

class I2CMasterTopDirectK4096Device(BasicPioDevice):
    type = 'I2CMasterTopDirectK4096Device'
    cxx_header = "gem5_device/i2c_master_top_direct_k4096_dev/I2CMasterTopDirectK4096Device.hh"
    cxx_class = 'gem5::I2CMasterTopDirectK4096Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
