from m5.params import *
from m5.objects.Device import BasicPioDevice

class S382OneshotLockedDevice(BasicPioDevice):
    type = 'S382OneshotLockedDevice'
    cxx_header = "gem5_device/s382_oneshot_locked_dev/S382OneshotLockedDevice.hh"
    cxx_class = 'gem5::S382OneshotLockedDevice'
    compute_latency = Param.Latency(
        "0ns",
        "Extra compute delay added to the start write path"
    )
