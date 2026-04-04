from m5.params import *
from m5.objects.Device import BasicPioDevice

class I2CMasterTopDirectK2048Device(BasicPioDevice):
    type = 'I2CMasterTopDirectK2048Device'
    cxx_header = "gem5_device/i2c_master_top_direct_k2048_dev/I2CMasterTopDirectK2048Device.hh"
    cxx_class = 'gem5::I2CMasterTopDirectK2048Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )

