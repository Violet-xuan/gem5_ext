Import('*')

DebugFlag('C17debug', "Debug output for C17 MMIO Verilator device")

# 把两个 IP 的 Verilator obj_dir 都加进 include path
env.Append(
    CPPPATH=[
        'hw_ip/c17/obj_dir',          # 原始 C17 的 Verilator 头文件
        'hw_ip/c17_6key/obj_dir',     # 新的 C17_6key 的 Verilator 头文件
        '/usr/share/verilator/include',  # Verilator 公共头文件路径
    ]
)

# -----------------------------
# 原来的 C17Device（无锁版本）
# -----------------------------
SimObject('gem5_device/c17_dev/C17Device.py', sim_objects=['C17Device'])
Source('gem5_device/c17_dev/C17Device.cc')

# Verilated C17Top (包含 Verilator 5 生成的 DepSet/Slow 源文件)
for src in Glob('hw_ip/c17/obj_dir/VC17Top*.cpp'):
    Source(src)

# 使用本地同步的 Verilator runtime，避免与生成代码版本不匹配
Source('hw_ip/c17/verilator/verilated.cpp')
Source('hw_ip/c17/verilator/verilated_threads.cpp')

# -----------------------------
# 新增的 C17_6keyDevice（带 6bit key）
# -----------------------------
SimObject('gem5_device/c17_6key_dev/C17_6keyDevice.py',
          sim_objects=['C17_6keyDevice'])
Source('gem5_device/c17_6key_dev/C17_6keyDevice.cc')

# Verilated C17_6keyTop (包含 Verilator 5 生成的 DepSet/Slow 源文件)
for src in Glob('hw_ip/c17_6key/obj_dir/VC17_6keyTop*.cpp'):
    Source(src)
