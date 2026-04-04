from m5.params import *
from m5.objects.Device import BasicPioDevice

class I2CMasterTopOneshotK64Device(BasicPioDevice):
    type = 'I2CMasterTopOneshotK64Device'
    cxx_header = "gem5_device/i2c_master_top_oneshot_k64_dev/I2CMasterTopOneshotK64Device.hh"
    cxx_class = 'gem5::I2CMasterTopOneshotK64Device'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
