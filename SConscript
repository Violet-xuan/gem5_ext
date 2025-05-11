Import('*')

DebugFlag('C17debug', "Debug output for C17 MMIO Verilator device")


env.Append(
    CPPPATH=[
        'hw_ip/c17/obj_dir',                  # 头文件（如果 Verilator 输出了本地 .hh）
        '/usr/share/verilator/include',      # 常见的 Verilator 系统头路径
    ]
)
SimObject('gem5_device/c17_dev/C17Device.py', sim_objects=['C17Device'])
Source('gem5_device/c17_dev/C17Device.cc')

Source('hw_ip/c17/obj_dir/VC17Top.cpp')
Source('hw_ip/c17/obj_dir/VC17Top__Syms.cpp')

Source('hw_ip/c17/verilator/verilated.cpp')

