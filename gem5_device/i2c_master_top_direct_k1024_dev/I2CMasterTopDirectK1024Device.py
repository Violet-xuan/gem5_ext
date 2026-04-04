from m5.params import *
from m5.objects.Device import BasicPioDevice

class I2CMasterTopDirectK1024Device(BasicPioDevice):
    type = 'I2CMasterTopDirectK1024Device'
    cxx_header = "gem5_device/i2c_master_top_direct_k1024_dev/I2CMasterTopDirectK1024Device.hh"
    cxx_class = 'gem5::I2CMasterTopDirectK1024Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
