Import('*')

DebugFlag('C17debug', "Debug output for C17 MMIO Verilator device")

# 把两个 IP 的 Verilator obj_dir 都加进 include path
env.Append(
    CPPPATH=[
        'hw_ip/c17/obj_dir',          # 原始 C17 的 Verilator 头文件
        'hw_ip/c17_6key/obj_dir',     # 新的 C17_6key 的 Verilator 头文件
        'hw_ip/s382_oneshot_locked/obj_dir',
        'hw_ip/c432/obj_dir',
        'hw_ip/c1355_oneshot_k8/obj_dir',
        'hw_ip/c1908_oneshot_k8/obj_dir',
        'hw_ip/c432_oneshot_k8/obj_dir',
        'hw_ip/c499_oneshot_k8/obj_dir',
        'hw_ip/c880_oneshot_k8/obj_dir',
        'hw_ip/s1238_oneshot_k8/obj_dir',
        'hw_ip/s27_oneshot_k8/obj_dir',
        'hw_ip/s382_oneshot_k8/obj_dir',
        'hw_ip/s420_oneshot_k8/obj_dir',
        'hw_ip/s713_oneshot_k8/obj_dir',
        'hw_ip/i2c_master_top_oneshot_k8/obj_dir',
        'hw_ip/mc_top_oneshot_k8/obj_dir',
        'hw_ip/simple_spi_top_oneshot_k8/obj_dir',
        'hw_ip/wb_dma_top_oneshot_k8/obj_dir',
        'hw_ip/spi_top_oneshot_k8/obj_dir',
        'hw_ip/c1355_oneshot_k128/obj_dir',
        'hw_ip/c1355_oneshot_k16/obj_dir',
        'hw_ip/c1355_oneshot_k32/obj_dir',
        'hw_ip/c1355_oneshot_k64/obj_dir',
        'hw_ip/c1908_oneshot_k128/obj_dir',
        'hw_ip/c1908_oneshot_k16/obj_dir',
        'hw_ip/c1908_oneshot_k32/obj_dir',
        'hw_ip/c1908_oneshot_k64/obj_dir',
        'hw_ip/c432_oneshot_k128/obj_dir',
        'hw_ip/c432_oneshot_k16/obj_dir',
        'hw_ip/c432_oneshot_k32/obj_dir',
        'hw_ip/c432_oneshot_k64/obj_dir',
        'hw_ip/c499_oneshot_k128/obj_dir',
        'hw_ip/c499_oneshot_k16/obj_dir',
        'hw_ip/c499_oneshot_k32/obj_dir',
        'hw_ip/c499_oneshot_k64/obj_dir',
        'hw_ip/c880_oneshot_k128/obj_dir',
        'hw_ip/c880_oneshot_k16/obj_dir',
        'hw_ip/c880_oneshot_k32/obj_dir',
        'hw_ip/c880_oneshot_k64/obj_dir',
        'hw_ip/s1238_oneshot_k128/obj_dir',
        'hw_ip/s1238_oneshot_k16/obj_dir',
        'hw_ip/s1238_oneshot_k32/obj_dir',
        'hw_ip/s1238_oneshot_k64/obj_dir',
        'hw_ip/s27_oneshot_k128/obj_dir',
        'hw_ip/s27_oneshot_k16/obj_dir',
        'hw_ip/s27_oneshot_k32/obj_dir',
        'hw_ip/s27_oneshot_k64/obj_dir',
        'hw_ip/s382_oneshot_k128/obj_dir',
        'hw_ip/s382_oneshot_k16/obj_dir',
        'hw_ip/s382_oneshot_k32/obj_dir',
        'hw_ip/s382_oneshot_k64/obj_dir',
        'hw_ip/s420_oneshot_k128/obj_dir',
        'hw_ip/s420_oneshot_k16/obj_dir',
        'hw_ip/s420_oneshot_k32/obj_dir',
        'hw_ip/s420_oneshot_k64/obj_dir',
        'hw_ip/s713_oneshot_k128/obj_dir',
        'hw_ip/s713_oneshot_k16/obj_dir',
        'hw_ip/s713_oneshot_k32/obj_dir',
        'hw_ip/s713_oneshot_k64/obj_dir',
        'hw_ip/i2c_master_top_oneshot_k128/obj_dir',
        'hw_ip/i2c_master_top_oneshot_k16/obj_dir',
        'hw_ip/i2c_master_top_oneshot_k32/obj_dir',
        'hw_ip/i2c_master_top_oneshot_k64/obj_dir',
        'hw_ip/mc_top_oneshot_k128/obj_dir',
        'hw_ip/mc_top_oneshot_k16/obj_dir',
        'hw_ip/mc_top_oneshot_k32/obj_dir',
        'hw_ip/mc_top_oneshot_k64/obj_dir',
        'hw_ip/simple_spi_top_oneshot_k128/obj_dir',
        'hw_ip/simple_spi_top_oneshot_k16/obj_dir',
        'hw_ip/simple_spi_top_oneshot_k32/obj_dir',
        'hw_ip/simple_spi_top_oneshot_k64/obj_dir',
        'hw_ip/spi_top_oneshot_k128/obj_dir',
        'hw_ip/spi_top_oneshot_k16/obj_dir',
        'hw_ip/spi_top_oneshot_k32/obj_dir',
        'hw_ip/spi_top_oneshot_k64/obj_dir',
        'hw_ip/wb_dma_top_oneshot_k128/obj_dir',
        'hw_ip/wb_dma_top_oneshot_k16/obj_dir',
        'hw_ip/wb_dma_top_oneshot_k32/obj_dir',
        'hw_ip/wb_dma_top_oneshot_k64/obj_dir',
        'hw_ip/c1355_seeded_k8/obj_dir',
        'hw_ip/c1908_seeded_k8/obj_dir',
        'hw_ip/c432_seeded_k8/obj_dir',
        'hw_ip/c499_seeded_k8/obj_dir',
        'hw_ip/c880_seeded_k8/obj_dir',
        'hw_ip/s1238_seeded_k8/obj_dir',
        'hw_ip/s27_seeded_k8/obj_dir',
        'hw_ip/s382_seeded_k8/obj_dir',
        'hw_ip/s420_seeded_k8/obj_dir',
        'hw_ip/s713_seeded_k8/obj_dir',
        'hw_ip/i2c_master_top_seeded_k8/obj_dir',
        'hw_ip/mc_top_seeded_k8/obj_dir',
        'hw_ip/simple_spi_top_seeded_k8/obj_dir',
        'hw_ip/spi_top_seeded_k8/obj_dir',
        'hw_ip/wb_dma_top_seeded_k8/obj_dir',
        'hw_ip/c1355_seeded_k128/obj_dir',
        'hw_ip/c1355_seeded_k16/obj_dir',
        'hw_ip/c1355_seeded_k32/obj_dir',
        'hw_ip/c1355_seeded_k64/obj_dir',
        'hw_ip/c1908_seeded_k128/obj_dir',
        'hw_ip/c1908_seeded_k16/obj_dir',
        'hw_ip/c1908_seeded_k32/obj_dir',
        'hw_ip/c1908_seeded_k64/obj_dir',
        'hw_ip/c432_seeded_k128/obj_dir',
        'hw_ip/c432_seeded_k16/obj_dir',
        'hw_ip/c432_seeded_k32/obj_dir',
        'hw_ip/c432_seeded_k64/obj_dir',
        'hw_ip/c499_seeded_k128/obj_dir',
        'hw_ip/c499_seeded_k16/obj_dir',
        'hw_ip/c499_seeded_k32/obj_dir',
        'hw_ip/c499_seeded_k64/obj_dir',
        'hw_ip/c880_seeded_k128/obj_dir',
        'hw_ip/c880_seeded_k16/obj_dir',
        'hw_ip/c880_seeded_k32/obj_dir',
        'hw_ip/c880_seeded_k64/obj_dir',
        'hw_ip/s1238_seeded_k128/obj_dir',
        'hw_ip/s1238_seeded_k16/obj_dir',
        'hw_ip/s1238_seeded_k32/obj_dir',
        'hw_ip/s1238_seeded_k64/obj_dir',
        'hw_ip/s27_seeded_k128/obj_dir',
        'hw_ip/s27_seeded_k16/obj_dir',
        'hw_ip/s27_seeded_k32/obj_dir',
        'hw_ip/s27_seeded_k64/obj_dir',
        'hw_ip/s382_seeded_k128/obj_dir',
        'hw_ip/s382_seeded_k16/obj_dir',
        'hw_ip/s382_seeded_k32/obj_dir',
        'hw_ip/s382_seeded_k64/obj_dir',
        'hw_ip/s420_seeded_k128/obj_dir',
        'hw_ip/s420_seeded_k16/obj_dir',
        'hw_ip/s420_seeded_k32/obj_dir',
        'hw_ip/s420_seeded_k64/obj_dir',
        'hw_ip/s713_seeded_k128/obj_dir',
        'hw_ip/s713_seeded_k16/obj_dir',
        'hw_ip/s713_seeded_k32/obj_dir',
        'hw_ip/s713_seeded_k64/obj_dir',
        'hw_ip/i2c_master_top_seeded_k128/obj_dir',
        'hw_ip/i2c_master_top_seeded_k16/obj_dir',
        'hw_ip/i2c_master_top_seeded_k32/obj_dir',
        'hw_ip/i2c_master_top_seeded_k64/obj_dir',
        'hw_ip/mc_top_seeded_k128/obj_dir',
        'hw_ip/mc_top_seeded_k16/obj_dir',
        'hw_ip/mc_top_seeded_k32/obj_dir',
        'hw_ip/mc_top_seeded_k64/obj_dir',
        'hw_ip/simple_spi_top_seeded_k128/obj_dir',
        'hw_ip/simple_spi_top_seeded_k16/obj_dir',
        'hw_ip/simple_spi_top_seeded_k32/obj_dir',
        'hw_ip/simple_spi_top_seeded_k64/obj_dir',
        'hw_ip/spi_top_seeded_k128/obj_dir',
        'hw_ip/spi_top_seeded_k16/obj_dir',
        'hw_ip/spi_top_seeded_k32/obj_dir',
        'hw_ip/spi_top_seeded_k64/obj_dir',
        'hw_ip/wb_dma_top_seeded_k128/obj_dir',
        'hw_ip/wb_dma_top_seeded_k16/obj_dir',
        'hw_ip/wb_dma_top_seeded_k32/obj_dir',
        'hw_ip/wb_dma_top_seeded_k64/obj_dir',
        'hw_ip/s382_direct_k4096/obj_dir_user',
        'hw_ip/i2c_master_top_direct_k4096/obj_dir_user',
        'hw_ip/s382_direct_k2048/obj_dir_user',
        'hw_ip/i2c_master_top_direct_k2048/obj_dir_user',
        'hw_ip/s382_direct_k1024/obj_dir',
        'hw_ip/i2c_master_top_direct_k1024/obj_dir',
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

# -----------------------------
# S382OneshotLockedDevice
# -----------------------------
SimObject('gem5_device/s382_oneshot_locked_dev/S382OneshotLockedDevice.py',
          sim_objects=['S382OneshotLockedDevice'])
Source('gem5_device/s382_oneshot_locked_dev/S382OneshotLockedDevice.cc')

for src in Glob('hw_ip/s382_oneshot_locked/obj_dir/VS382OneshotLockedTop*.cpp'):
    Source(src)

# -----------------------------
# C432Device
# -----------------------------
SimObject('gem5_device/c432_dev/C432Device.py',
          sim_objects=['C432Device'])
Source('gem5_device/c432_dev/C432Device.cc')

for src in Glob('hw_ip/c432/obj_dir/VC432Top*.cpp'):
    Source(src)

# -----------------------------
# C1355OneshotK8Device
# -----------------------------
SimObject('gem5_device/c1355_oneshot_k8_dev/C1355OneshotK8Device.py',
          sim_objects=['C1355OneshotK8Device'])
Source('gem5_device/c1355_oneshot_k8_dev/C1355OneshotK8Device.cc')

for src in Glob('hw_ip/c1355_oneshot_k8/obj_dir/VC1355OneshotK8Top*.cpp'):
    Source(src)

# -----------------------------
# C1908OneshotK8Device
# -----------------------------
SimObject('gem5_device/c1908_oneshot_k8_dev/C1908OneshotK8Device.py',
          sim_objects=['C1908OneshotK8Device'])
Source('gem5_device/c1908_oneshot_k8_dev/C1908OneshotK8Device.cc')

for src in Glob('hw_ip/c1908_oneshot_k8/obj_dir/VC1908OneshotK8Top*.cpp'):
    Source(src)

# -----------------------------
# C432OneshotK8Device
# -----------------------------
SimObject('gem5_device/c432_oneshot_k8_dev/C432OneshotK8Device.py',
          sim_objects=['C432OneshotK8Device'])
Source('gem5_device/c432_oneshot_k8_dev/C432OneshotK8Device.cc')

for src in Glob('hw_ip/c432_oneshot_k8/obj_dir/VC432OneshotK8Top*.cpp'):
    Source(src)

# -----------------------------
# C499OneshotK8Device
# -----------------------------
SimObject('gem5_device/c499_oneshot_k8_dev/C499OneshotK8Device.py',
          sim_objects=['C499OneshotK8Device'])
Source('gem5_device/c499_oneshot_k8_dev/C499OneshotK8Device.cc')

for src in Glob('hw_ip/c499_oneshot_k8/obj_dir/VC499OneshotK8Top*.cpp'):
    Source(src)

# -----------------------------
# C880OneshotK8Device
# -----------------------------
SimObject('gem5_device/c880_oneshot_k8_dev/C880OneshotK8Device.py',
          sim_objects=['C880OneshotK8Device'])
Source('gem5_device/c880_oneshot_k8_dev/C880OneshotK8Device.cc')

for src in Glob('hw_ip/c880_oneshot_k8/obj_dir/VC880OneshotK8Top*.cpp'):
    Source(src)

# -----------------------------
# S1238OneshotK8Device
# -----------------------------
SimObject('gem5_device/s1238_oneshot_k8_dev/S1238OneshotK8Device.py',
          sim_objects=['S1238OneshotK8Device'])
Source('gem5_device/s1238_oneshot_k8_dev/S1238OneshotK8Device.cc')

for src in Glob('hw_ip/s1238_oneshot_k8/obj_dir/VS1238OneshotK8Top*.cpp'):
    Source(src)

# -----------------------------
# S27OneshotK8Device
# -----------------------------
SimObject('gem5_device/s27_oneshot_k8_dev/S27OneshotK8Device.py',
          sim_objects=['S27OneshotK8Device'])
Source('gem5_device/s27_oneshot_k8_dev/S27OneshotK8Device.cc')

for src in Glob('hw_ip/s27_oneshot_k8/obj_dir/VS27OneshotK8Top*.cpp'):
    Source(src)

# -----------------------------
# S382OneshotK8Device
# -----------------------------
SimObject('gem5_device/s382_oneshot_k8_dev/S382OneshotK8Device.py',
          sim_objects=['S382OneshotK8Device'])
Source('gem5_device/s382_oneshot_k8_dev/S382OneshotK8Device.cc')

for src in Glob('hw_ip/s382_oneshot_k8/obj_dir/VS382OneshotK8Top*.cpp'):
    Source(src)

# -----------------------------
# S420OneshotK8Device
# -----------------------------
SimObject('gem5_device/s420_oneshot_k8_dev/S420OneshotK8Device.py',
          sim_objects=['S420OneshotK8Device'])
Source('gem5_device/s420_oneshot_k8_dev/S420OneshotK8Device.cc')

for src in Glob('hw_ip/s420_oneshot_k8/obj_dir/VS420OneshotK8Top*.cpp'):
    Source(src)

# -----------------------------
# S713OneshotK8Device
# -----------------------------
SimObject('gem5_device/s713_oneshot_k8_dev/S713OneshotK8Device.py',
          sim_objects=['S713OneshotK8Device'])
Source('gem5_device/s713_oneshot_k8_dev/S713OneshotK8Device.cc')

for src in Glob('hw_ip/s713_oneshot_k8/obj_dir/VS713OneshotK8Top*.cpp'):
    Source(src)

# -----------------------------
# I2CMasterTopOneshotK8Device
# -----------------------------
SimObject('gem5_device/i2c_master_top_oneshot_k8_dev/I2CMasterTopOneshotK8Device.py',
          sim_objects=['I2CMasterTopOneshotK8Device'])
Source('gem5_device/i2c_master_top_oneshot_k8_dev/I2CMasterTopOneshotK8Device.cc')

for src in Glob('hw_ip/i2c_master_top_oneshot_k8/obj_dir/VI2CMasterTopOneshotK8Top*.cpp'):
    Source(src)

# -----------------------------
# McTopOneshotK8Device
# -----------------------------
SimObject('gem5_device/mc_top_oneshot_k8_dev/McTopOneshotK8Device.py',
          sim_objects=['McTopOneshotK8Device'])
Source('gem5_device/mc_top_oneshot_k8_dev/McTopOneshotK8Device.cc')

for src in Glob('hw_ip/mc_top_oneshot_k8/obj_dir/VMcTopOneshotK8Top*.cpp'):
    Source(src)

# -----------------------------
# SimpleSpiTopOneshotK8Device
# -----------------------------
SimObject('gem5_device/simple_spi_top_oneshot_k8_dev/SimpleSpiTopOneshotK8Device.py',
          sim_objects=['SimpleSpiTopOneshotK8Device'])
Source('gem5_device/simple_spi_top_oneshot_k8_dev/SimpleSpiTopOneshotK8Device.cc')

for src in Glob('hw_ip/simple_spi_top_oneshot_k8/obj_dir/VSimpleSpiTopOneshotK8Top*.cpp'):
    Source(src)

# -----------------------------
# WbDmaTopOneshotK8Device
# -----------------------------
SimObject('gem5_device/wb_dma_top_oneshot_k8_dev/WbDmaTopOneshotK8Device.py',
          sim_objects=['WbDmaTopOneshotK8Device'])
Source('gem5_device/wb_dma_top_oneshot_k8_dev/WbDmaTopOneshotK8Device.cc')

for src in Glob('hw_ip/wb_dma_top_oneshot_k8/obj_dir/VWbDmaTopOneshotK8Top*.cpp'):
    Source(src)

# -----------------------------
# SpiTopOneshotK8Device
# -----------------------------
SimObject('gem5_device/spi_top_oneshot_k8_dev/SpiTopOneshotK8Device.py',
          sim_objects=['SpiTopOneshotK8Device'])
Source('gem5_device/spi_top_oneshot_k8_dev/SpiTopOneshotK8Device.cc')

for src in Glob('hw_ip/spi_top_oneshot_k8/obj_dir/VSpiTopOneshotK8Top*.cpp'):
    Source(src)

# -----------------------------
# C1355OneshotK128Device
# -----------------------------
SimObject('gem5_device/c1355_oneshot_k128_dev/C1355OneshotK128Device.py',
          sim_objects=['C1355OneshotK128Device'])
Source('gem5_device/c1355_oneshot_k128_dev/C1355OneshotK128Device.cc')

for src in Glob('hw_ip/c1355_oneshot_k128/obj_dir/VC1355OneshotK128Top*.cpp'):
    Source(src)

# -----------------------------
# C1355OneshotK16Device
# -----------------------------
SimObject('gem5_device/c1355_oneshot_k16_dev/C1355OneshotK16Device.py',
          sim_objects=['C1355OneshotK16Device'])
Source('gem5_device/c1355_oneshot_k16_dev/C1355OneshotK16Device.cc')

for src in Glob('hw_ip/c1355_oneshot_k16/obj_dir/VC1355OneshotK16Top*.cpp'):
    Source(src)

# -----------------------------
# C1355OneshotK32Device
# -----------------------------
SimObject('gem5_device/c1355_oneshot_k32_dev/C1355OneshotK32Device.py',
          sim_objects=['C1355OneshotK32Device'])
Source('gem5_device/c1355_oneshot_k32_dev/C1355OneshotK32Device.cc')

for src in Glob('hw_ip/c1355_oneshot_k32/obj_dir/VC1355OneshotK32Top*.cpp'):
    Source(src)

# -----------------------------
# C1355OneshotK64Device
# -----------------------------
SimObject('gem5_device/c1355_oneshot_k64_dev/C1355OneshotK64Device.py',
          sim_objects=['C1355OneshotK64Device'])
Source('gem5_device/c1355_oneshot_k64_dev/C1355OneshotK64Device.cc')

for src in Glob('hw_ip/c1355_oneshot_k64/obj_dir/VC1355OneshotK64Top*.cpp'):
    Source(src)

# -----------------------------
# C1908OneshotK128Device
# -----------------------------
SimObject('gem5_device/c1908_oneshot_k128_dev/C1908OneshotK128Device.py',
          sim_objects=['C1908OneshotK128Device'])
Source('gem5_device/c1908_oneshot_k128_dev/C1908OneshotK128Device.cc')

for src in Glob('hw_ip/c1908_oneshot_k128/obj_dir/VC1908OneshotK128Top*.cpp'):
    Source(src)

# -----------------------------
# C1908OneshotK16Device
# -----------------------------
SimObject('gem5_device/c1908_oneshot_k16_dev/C1908OneshotK16Device.py',
          sim_objects=['C1908OneshotK16Device'])
Source('gem5_device/c1908_oneshot_k16_dev/C1908OneshotK16Device.cc')

for src in Glob('hw_ip/c1908_oneshot_k16/obj_dir/VC1908OneshotK16Top*.cpp'):
    Source(src)

# -----------------------------
# C1908OneshotK32Device
# -----------------------------
SimObject('gem5_device/c1908_oneshot_k32_dev/C1908OneshotK32Device.py',
          sim_objects=['C1908OneshotK32Device'])
Source('gem5_device/c1908_oneshot_k32_dev/C1908OneshotK32Device.cc')

for src in Glob('hw_ip/c1908_oneshot_k32/obj_dir/VC1908OneshotK32Top*.cpp'):
    Source(src)

# -----------------------------
# C1908OneshotK64Device
# -----------------------------
SimObject('gem5_device/c1908_oneshot_k64_dev/C1908OneshotK64Device.py',
          sim_objects=['C1908OneshotK64Device'])
Source('gem5_device/c1908_oneshot_k64_dev/C1908OneshotK64Device.cc')

for src in Glob('hw_ip/c1908_oneshot_k64/obj_dir/VC1908OneshotK64Top*.cpp'):
    Source(src)

# -----------------------------
# C432OneshotK128Device
# -----------------------------
SimObject('gem5_device/c432_oneshot_k128_dev/C432OneshotK128Device.py',
          sim_objects=['C432OneshotK128Device'])
Source('gem5_device/c432_oneshot_k128_dev/C432OneshotK128Device.cc')

for src in Glob('hw_ip/c432_oneshot_k128/obj_dir/VC432OneshotK128Top*.cpp'):
    Source(src)

# -----------------------------
# C432OneshotK16Device
# -----------------------------
SimObject('gem5_device/c432_oneshot_k16_dev/C432OneshotK16Device.py',
          sim_objects=['C432OneshotK16Device'])
Source('gem5_device/c432_oneshot_k16_dev/C432OneshotK16Device.cc')

for src in Glob('hw_ip/c432_oneshot_k16/obj_dir/VC432OneshotK16Top*.cpp'):
    Source(src)

# -----------------------------
# C432OneshotK32Device
# -----------------------------
SimObject('gem5_device/c432_oneshot_k32_dev/C432OneshotK32Device.py',
          sim_objects=['C432OneshotK32Device'])
Source('gem5_device/c432_oneshot_k32_dev/C432OneshotK32Device.cc')

for src in Glob('hw_ip/c432_oneshot_k32/obj_dir/VC432OneshotK32Top*.cpp'):
    Source(src)

# -----------------------------
# C432OneshotK64Device
# -----------------------------
SimObject('gem5_device/c432_oneshot_k64_dev/C432OneshotK64Device.py',
          sim_objects=['C432OneshotK64Device'])
Source('gem5_device/c432_oneshot_k64_dev/C432OneshotK64Device.cc')

for src in Glob('hw_ip/c432_oneshot_k64/obj_dir/VC432OneshotK64Top*.cpp'):
    Source(src)

# -----------------------------
# C499OneshotK128Device
# -----------------------------
SimObject('gem5_device/c499_oneshot_k128_dev/C499OneshotK128Device.py',
          sim_objects=['C499OneshotK128Device'])
Source('gem5_device/c499_oneshot_k128_dev/C499OneshotK128Device.cc')

for src in Glob('hw_ip/c499_oneshot_k128/obj_dir/VC499OneshotK128Top*.cpp'):
    Source(src)

# -----------------------------
# C499OneshotK16Device
# -----------------------------
SimObject('gem5_device/c499_oneshot_k16_dev/C499OneshotK16Device.py',
          sim_objects=['C499OneshotK16Device'])
Source('gem5_device/c499_oneshot_k16_dev/C499OneshotK16Device.cc')

for src in Glob('hw_ip/c499_oneshot_k16/obj_dir/VC499OneshotK16Top*.cpp'):
    Source(src)

# -----------------------------
# C499OneshotK32Device
# -----------------------------
SimObject('gem5_device/c499_oneshot_k32_dev/C499OneshotK32Device.py',
          sim_objects=['C499OneshotK32Device'])
Source('gem5_device/c499_oneshot_k32_dev/C499OneshotK32Device.cc')

for src in Glob('hw_ip/c499_oneshot_k32/obj_dir/VC499OneshotK32Top*.cpp'):
    Source(src)

# -----------------------------
# C499OneshotK64Device
# -----------------------------
SimObject('gem5_device/c499_oneshot_k64_dev/C499OneshotK64Device.py',
          sim_objects=['C499OneshotK64Device'])
Source('gem5_device/c499_oneshot_k64_dev/C499OneshotK64Device.cc')

for src in Glob('hw_ip/c499_oneshot_k64/obj_dir/VC499OneshotK64Top*.cpp'):
    Source(src)

# -----------------------------
# C880OneshotK128Device
# -----------------------------
SimObject('gem5_device/c880_oneshot_k128_dev/C880OneshotK128Device.py',
          sim_objects=['C880OneshotK128Device'])
Source('gem5_device/c880_oneshot_k128_dev/C880OneshotK128Device.cc')

for src in Glob('hw_ip/c880_oneshot_k128/obj_dir/VC880OneshotK128Top*.cpp'):
    Source(src)

# -----------------------------
# C880OneshotK16Device
# -----------------------------
SimObject('gem5_device/c880_oneshot_k16_dev/C880OneshotK16Device.py',
          sim_objects=['C880OneshotK16Device'])
Source('gem5_device/c880_oneshot_k16_dev/C880OneshotK16Device.cc')

for src in Glob('hw_ip/c880_oneshot_k16/obj_dir/VC880OneshotK16Top*.cpp'):
    Source(src)

# -----------------------------
# C880OneshotK32Device
# -----------------------------
SimObject('gem5_device/c880_oneshot_k32_dev/C880OneshotK32Device.py',
          sim_objects=['C880OneshotK32Device'])
Source('gem5_device/c880_oneshot_k32_dev/C880OneshotK32Device.cc')

for src in Glob('hw_ip/c880_oneshot_k32/obj_dir/VC880OneshotK32Top*.cpp'):
    Source(src)

# -----------------------------
# C880OneshotK64Device
# -----------------------------
SimObject('gem5_device/c880_oneshot_k64_dev/C880OneshotK64Device.py',
          sim_objects=['C880OneshotK64Device'])
Source('gem5_device/c880_oneshot_k64_dev/C880OneshotK64Device.cc')

for src in Glob('hw_ip/c880_oneshot_k64/obj_dir/VC880OneshotK64Top*.cpp'):
    Source(src)

# -----------------------------
# S1238OneshotK128Device
# -----------------------------
SimObject('gem5_device/s1238_oneshot_k128_dev/S1238OneshotK128Device.py',
          sim_objects=['S1238OneshotK128Device'])
Source('gem5_device/s1238_oneshot_k128_dev/S1238OneshotK128Device.cc')

for src in Glob('hw_ip/s1238_oneshot_k128/obj_dir/VS1238OneshotK128Top*.cpp'):
    Source(src)

# -----------------------------
# S1238OneshotK16Device
# -----------------------------
SimObject('gem5_device/s1238_oneshot_k16_dev/S1238OneshotK16Device.py',
          sim_objects=['S1238OneshotK16Device'])
Source('gem5_device/s1238_oneshot_k16_dev/S1238OneshotK16Device.cc')

for src in Glob('hw_ip/s1238_oneshot_k16/obj_dir/VS1238OneshotK16Top*.cpp'):
    Source(src)

# -----------------------------
# S1238OneshotK32Device
# -----------------------------
SimObject('gem5_device/s1238_oneshot_k32_dev/S1238OneshotK32Device.py',
          sim_objects=['S1238OneshotK32Device'])
Source('gem5_device/s1238_oneshot_k32_dev/S1238OneshotK32Device.cc')

for src in Glob('hw_ip/s1238_oneshot_k32/obj_dir/VS1238OneshotK32Top*.cpp'):
    Source(src)

# -----------------------------
# S1238OneshotK64Device
# -----------------------------
SimObject('gem5_device/s1238_oneshot_k64_dev/S1238OneshotK64Device.py',
          sim_objects=['S1238OneshotK64Device'])
Source('gem5_device/s1238_oneshot_k64_dev/S1238OneshotK64Device.cc')

for src in Glob('hw_ip/s1238_oneshot_k64/obj_dir/VS1238OneshotK64Top*.cpp'):
    Source(src)

# -----------------------------
# S27OneshotK128Device
# -----------------------------
SimObject('gem5_device/s27_oneshot_k128_dev/S27OneshotK128Device.py',
          sim_objects=['S27OneshotK128Device'])
Source('gem5_device/s27_oneshot_k128_dev/S27OneshotK128Device.cc')

for src in Glob('hw_ip/s27_oneshot_k128/obj_dir/VS27OneshotK128Top*.cpp'):
    Source(src)

# -----------------------------
# S27OneshotK16Device
# -----------------------------
SimObject('gem5_device/s27_oneshot_k16_dev/S27OneshotK16Device.py',
          sim_objects=['S27OneshotK16Device'])
Source('gem5_device/s27_oneshot_k16_dev/S27OneshotK16Device.cc')

for src in Glob('hw_ip/s27_oneshot_k16/obj_dir/VS27OneshotK16Top*.cpp'):
    Source(src)

# -----------------------------
# S27OneshotK32Device
# -----------------------------
SimObject('gem5_device/s27_oneshot_k32_dev/S27OneshotK32Device.py',
          sim_objects=['S27OneshotK32Device'])
Source('gem5_device/s27_oneshot_k32_dev/S27OneshotK32Device.cc')

for src in Glob('hw_ip/s27_oneshot_k32/obj_dir/VS27OneshotK32Top*.cpp'):
    Source(src)

# -----------------------------
# S27OneshotK64Device
# -----------------------------
SimObject('gem5_device/s27_oneshot_k64_dev/S27OneshotK64Device.py',
          sim_objects=['S27OneshotK64Device'])
Source('gem5_device/s27_oneshot_k64_dev/S27OneshotK64Device.cc')

for src in Glob('hw_ip/s27_oneshot_k64/obj_dir/VS27OneshotK64Top*.cpp'):
    Source(src)

# -----------------------------
# S382OneshotK128Device
# -----------------------------
SimObject('gem5_device/s382_oneshot_k128_dev/S382OneshotK128Device.py',
          sim_objects=['S382OneshotK128Device'])
Source('gem5_device/s382_oneshot_k128_dev/S382OneshotK128Device.cc')

for src in Glob('hw_ip/s382_oneshot_k128/obj_dir/VS382OneshotK128Top*.cpp'):
    Source(src)

# -----------------------------
# S382OneshotK16Device
# -----------------------------
SimObject('gem5_device/s382_oneshot_k16_dev/S382OneshotK16Device.py',
          sim_objects=['S382OneshotK16Device'])
Source('gem5_device/s382_oneshot_k16_dev/S382OneshotK16Device.cc')

for src in Glob('hw_ip/s382_oneshot_k16/obj_dir/VS382OneshotK16Top*.cpp'):
    Source(src)

# -----------------------------
# S382OneshotK32Device
# -----------------------------
SimObject('gem5_device/s382_oneshot_k32_dev/S382OneshotK32Device.py',
          sim_objects=['S382OneshotK32Device'])
Source('gem5_device/s382_oneshot_k32_dev/S382OneshotK32Device.cc')

for src in Glob('hw_ip/s382_oneshot_k32/obj_dir/VS382OneshotK32Top*.cpp'):
    Source(src)

# -----------------------------
# S382OneshotK64Device
# -----------------------------
SimObject('gem5_device/s382_oneshot_k64_dev/S382OneshotK64Device.py',
          sim_objects=['S382OneshotK64Device'])
Source('gem5_device/s382_oneshot_k64_dev/S382OneshotK64Device.cc')

for src in Glob('hw_ip/s382_oneshot_k64/obj_dir/VS382OneshotK64Top*.cpp'):
    Source(src)

# -----------------------------
# S420OneshotK128Device
# -----------------------------
SimObject('gem5_device/s420_oneshot_k128_dev/S420OneshotK128Device.py',
          sim_objects=['S420OneshotK128Device'])
Source('gem5_device/s420_oneshot_k128_dev/S420OneshotK128Device.cc')

for src in Glob('hw_ip/s420_oneshot_k128/obj_dir/VS420OneshotK128Top*.cpp'):
    Source(src)

# -----------------------------
# S420OneshotK16Device
# -----------------------------
SimObject('gem5_device/s420_oneshot_k16_dev/S420OneshotK16Device.py',
          sim_objects=['S420OneshotK16Device'])
Source('gem5_device/s420_oneshot_k16_dev/S420OneshotK16Device.cc')

for src in Glob('hw_ip/s420_oneshot_k16/obj_dir/VS420OneshotK16Top*.cpp'):
    Source(src)

# -----------------------------
# S420OneshotK32Device
# -----------------------------
SimObject('gem5_device/s420_oneshot_k32_dev/S420OneshotK32Device.py',
          sim_objects=['S420OneshotK32Device'])
Source('gem5_device/s420_oneshot_k32_dev/S420OneshotK32Device.cc')

for src in Glob('hw_ip/s420_oneshot_k32/obj_dir/VS420OneshotK32Top*.cpp'):
    Source(src)

# -----------------------------
# S420OneshotK64Device
# -----------------------------
SimObject('gem5_device/s420_oneshot_k64_dev/S420OneshotK64Device.py',
          sim_objects=['S420OneshotK64Device'])
Source('gem5_device/s420_oneshot_k64_dev/S420OneshotK64Device.cc')

for src in Glob('hw_ip/s420_oneshot_k64/obj_dir/VS420OneshotK64Top*.cpp'):
    Source(src)

# -----------------------------
# S713OneshotK128Device
# -----------------------------
SimObject('gem5_device/s713_oneshot_k128_dev/S713OneshotK128Device.py',
          sim_objects=['S713OneshotK128Device'])
Source('gem5_device/s713_oneshot_k128_dev/S713OneshotK128Device.cc')

for src in Glob('hw_ip/s713_oneshot_k128/obj_dir/VS713OneshotK128Top*.cpp'):
    Source(src)

# -----------------------------
# S713OneshotK16Device
# -----------------------------
SimObject('gem5_device/s713_oneshot_k16_dev/S713OneshotK16Device.py',
          sim_objects=['S713OneshotK16Device'])
Source('gem5_device/s713_oneshot_k16_dev/S713OneshotK16Device.cc')

for src in Glob('hw_ip/s713_oneshot_k16/obj_dir/VS713OneshotK16Top*.cpp'):
    Source(src)

# -----------------------------
# S713OneshotK32Device
# -----------------------------
SimObject('gem5_device/s713_oneshot_k32_dev/S713OneshotK32Device.py',
          sim_objects=['S713OneshotK32Device'])
Source('gem5_device/s713_oneshot_k32_dev/S713OneshotK32Device.cc')

for src in Glob('hw_ip/s713_oneshot_k32/obj_dir/VS713OneshotK32Top*.cpp'):
    Source(src)

# -----------------------------
# S713OneshotK64Device
# -----------------------------
SimObject('gem5_device/s713_oneshot_k64_dev/S713OneshotK64Device.py',
          sim_objects=['S713OneshotK64Device'])
Source('gem5_device/s713_oneshot_k64_dev/S713OneshotK64Device.cc')

for src in Glob('hw_ip/s713_oneshot_k64/obj_dir/VS713OneshotK64Top*.cpp'):
    Source(src)

# -----------------------------
# I2CMasterTopOneshotK128Device
# -----------------------------
SimObject('gem5_device/i2c_master_top_oneshot_k128_dev/I2CMasterTopOneshotK128Device.py',
          sim_objects=['I2CMasterTopOneshotK128Device'])
Source('gem5_device/i2c_master_top_oneshot_k128_dev/I2CMasterTopOneshotK128Device.cc')

for src in Glob('hw_ip/i2c_master_top_oneshot_k128/obj_dir/VI2CMasterTopOneshotK128Top*.cpp'):
    Source(src)

# -----------------------------
# I2CMasterTopOneshotK16Device
# -----------------------------
SimObject('gem5_device/i2c_master_top_oneshot_k16_dev/I2CMasterTopOneshotK16Device.py',
          sim_objects=['I2CMasterTopOneshotK16Device'])
Source('gem5_device/i2c_master_top_oneshot_k16_dev/I2CMasterTopOneshotK16Device.cc')

for src in Glob('hw_ip/i2c_master_top_oneshot_k16/obj_dir/VI2CMasterTopOneshotK16Top*.cpp'):
    Source(src)

# -----------------------------
# I2CMasterTopOneshotK32Device
# -----------------------------
SimObject('gem5_device/i2c_master_top_oneshot_k32_dev/I2CMasterTopOneshotK32Device.py',
          sim_objects=['I2CMasterTopOneshotK32Device'])
Source('gem5_device/i2c_master_top_oneshot_k32_dev/I2CMasterTopOneshotK32Device.cc')

for src in Glob('hw_ip/i2c_master_top_oneshot_k32/obj_dir/VI2CMasterTopOneshotK32Top*.cpp'):
    Source(src)

# -----------------------------
# I2CMasterTopOneshotK64Device
# -----------------------------
SimObject('gem5_device/i2c_master_top_oneshot_k64_dev/I2CMasterTopOneshotK64Device.py',
          sim_objects=['I2CMasterTopOneshotK64Device'])
Source('gem5_device/i2c_master_top_oneshot_k64_dev/I2CMasterTopOneshotK64Device.cc')

for src in Glob('hw_ip/i2c_master_top_oneshot_k64/obj_dir/VI2CMasterTopOneshotK64Top*.cpp'):
    Source(src)

# -----------------------------
# McTopOneshotK128Device
# -----------------------------
SimObject('gem5_device/mc_top_oneshot_k128_dev/McTopOneshotK128Device.py',
          sim_objects=['McTopOneshotK128Device'])
Source('gem5_device/mc_top_oneshot_k128_dev/McTopOneshotK128Device.cc')

for src in Glob('hw_ip/mc_top_oneshot_k128/obj_dir/VMcTopOneshotK128Top*.cpp'):
    Source(src)

# -----------------------------
# McTopOneshotK16Device
# -----------------------------
SimObject('gem5_device/mc_top_oneshot_k16_dev/McTopOneshotK16Device.py',
          sim_objects=['McTopOneshotK16Device'])
Source('gem5_device/mc_top_oneshot_k16_dev/McTopOneshotK16Device.cc')

for src in Glob('hw_ip/mc_top_oneshot_k16/obj_dir/VMcTopOneshotK16Top*.cpp'):
    Source(src)

# -----------------------------
# McTopOneshotK32Device
# -----------------------------
SimObject('gem5_device/mc_top_oneshot_k32_dev/McTopOneshotK32Device.py',
          sim_objects=['McTopOneshotK32Device'])
Source('gem5_device/mc_top_oneshot_k32_dev/McTopOneshotK32Device.cc')

for src in Glob('hw_ip/mc_top_oneshot_k32/obj_dir/VMcTopOneshotK32Top*.cpp'):
    Source(src)

# -----------------------------
# McTopOneshotK64Device
# -----------------------------
SimObject('gem5_device/mc_top_oneshot_k64_dev/McTopOneshotK64Device.py',
          sim_objects=['McTopOneshotK64Device'])
Source('gem5_device/mc_top_oneshot_k64_dev/McTopOneshotK64Device.cc')

for src in Glob('hw_ip/mc_top_oneshot_k64/obj_dir/VMcTopOneshotK64Top*.cpp'):
    Source(src)

# -----------------------------
# SimpleSpiTopOneshotK128Device
# -----------------------------
SimObject('gem5_device/simple_spi_top_oneshot_k128_dev/SimpleSpiTopOneshotK128Device.py',
          sim_objects=['SimpleSpiTopOneshotK128Device'])
Source('gem5_device/simple_spi_top_oneshot_k128_dev/SimpleSpiTopOneshotK128Device.cc')

for src in Glob('hw_ip/simple_spi_top_oneshot_k128/obj_dir/VSimpleSpiTopOneshotK128Top*.cpp'):
    Source(src)

# -----------------------------
# SimpleSpiTopOneshotK16Device
# -----------------------------
SimObject('gem5_device/simple_spi_top_oneshot_k16_dev/SimpleSpiTopOneshotK16Device.py',
          sim_objects=['SimpleSpiTopOneshotK16Device'])
Source('gem5_device/simple_spi_top_oneshot_k16_dev/SimpleSpiTopOneshotK16Device.cc')

for src in Glob('hw_ip/simple_spi_top_oneshot_k16/obj_dir/VSimpleSpiTopOneshotK16Top*.cpp'):
    Source(src)

# -----------------------------
# SimpleSpiTopOneshotK32Device
# -----------------------------
SimObject('gem5_device/simple_spi_top_oneshot_k32_dev/SimpleSpiTopOneshotK32Device.py',
          sim_objects=['SimpleSpiTopOneshotK32Device'])
Source('gem5_device/simple_spi_top_oneshot_k32_dev/SimpleSpiTopOneshotK32Device.cc')

for src in Glob('hw_ip/simple_spi_top_oneshot_k32/obj_dir/VSimpleSpiTopOneshotK32Top*.cpp'):
    Source(src)

# -----------------------------
# SimpleSpiTopOneshotK64Device
# -----------------------------
SimObject('gem5_device/simple_spi_top_oneshot_k64_dev/SimpleSpiTopOneshotK64Device.py',
          sim_objects=['SimpleSpiTopOneshotK64Device'])
Source('gem5_device/simple_spi_top_oneshot_k64_dev/SimpleSpiTopOneshotK64Device.cc')

for src in Glob('hw_ip/simple_spi_top_oneshot_k64/obj_dir/VSimpleSpiTopOneshotK64Top*.cpp'):
    Source(src)

# -----------------------------
# SpiTopOneshotK128Device
# -----------------------------
SimObject('gem5_device/spi_top_oneshot_k128_dev/SpiTopOneshotK128Device.py',
          sim_objects=['SpiTopOneshotK128Device'])
Source('gem5_device/spi_top_oneshot_k128_dev/SpiTopOneshotK128Device.cc')

for src in Glob('hw_ip/spi_top_oneshot_k128/obj_dir/VSpiTopOneshotK128Top*.cpp'):
    Source(src)

# -----------------------------
# SpiTopOneshotK16Device
# -----------------------------
SimObject('gem5_device/spi_top_oneshot_k16_dev/SpiTopOneshotK16Device.py',
          sim_objects=['SpiTopOneshotK16Device'])
Source('gem5_device/spi_top_oneshot_k16_dev/SpiTopOneshotK16Device.cc')

for src in Glob('hw_ip/spi_top_oneshot_k16/obj_dir/VSpiTopOneshotK16Top*.cpp'):
    Source(src)

# -----------------------------
# SpiTopOneshotK32Device
# -----------------------------
SimObject('gem5_device/spi_top_oneshot_k32_dev/SpiTopOneshotK32Device.py',
          sim_objects=['SpiTopOneshotK32Device'])
Source('gem5_device/spi_top_oneshot_k32_dev/SpiTopOneshotK32Device.cc')

for src in Glob('hw_ip/spi_top_oneshot_k32/obj_dir/VSpiTopOneshotK32Top*.cpp'):
    Source(src)

# -----------------------------
# SpiTopOneshotK64Device
# -----------------------------
SimObject('gem5_device/spi_top_oneshot_k64_dev/SpiTopOneshotK64Device.py',
          sim_objects=['SpiTopOneshotK64Device'])
Source('gem5_device/spi_top_oneshot_k64_dev/SpiTopOneshotK64Device.cc')

for src in Glob('hw_ip/spi_top_oneshot_k64/obj_dir/VSpiTopOneshotK64Top*.cpp'):
    Source(src)

# -----------------------------
# WbDmaTopOneshotK128Device
# -----------------------------
SimObject('gem5_device/wb_dma_top_oneshot_k128_dev/WbDmaTopOneshotK128Device.py',
          sim_objects=['WbDmaTopOneshotK128Device'])
Source('gem5_device/wb_dma_top_oneshot_k128_dev/WbDmaTopOneshotK128Device.cc')

for src in Glob('hw_ip/wb_dma_top_oneshot_k128/obj_dir/VWbDmaTopOneshotK128Top*.cpp'):
    Source(src)

# -----------------------------
# WbDmaTopOneshotK16Device
# -----------------------------
SimObject('gem5_device/wb_dma_top_oneshot_k16_dev/WbDmaTopOneshotK16Device.py',
          sim_objects=['WbDmaTopOneshotK16Device'])
Source('gem5_device/wb_dma_top_oneshot_k16_dev/WbDmaTopOneshotK16Device.cc')

for src in Glob('hw_ip/wb_dma_top_oneshot_k16/obj_dir/VWbDmaTopOneshotK16Top*.cpp'):
    Source(src)

# -----------------------------
# WbDmaTopOneshotK32Device
# -----------------------------
SimObject('gem5_device/wb_dma_top_oneshot_k32_dev/WbDmaTopOneshotK32Device.py',
          sim_objects=['WbDmaTopOneshotK32Device'])
Source('gem5_device/wb_dma_top_oneshot_k32_dev/WbDmaTopOneshotK32Device.cc')

for src in Glob('hw_ip/wb_dma_top_oneshot_k32/obj_dir/VWbDmaTopOneshotK32Top*.cpp'):
    Source(src)

# -----------------------------
# WbDmaTopOneshotK64Device
# -----------------------------
SimObject('gem5_device/wb_dma_top_oneshot_k64_dev/WbDmaTopOneshotK64Device.py',
          sim_objects=['WbDmaTopOneshotK64Device'])
Source('gem5_device/wb_dma_top_oneshot_k64_dev/WbDmaTopOneshotK64Device.cc')

for src in Glob('hw_ip/wb_dma_top_oneshot_k64/obj_dir/VWbDmaTopOneshotK64Top*.cpp'):
    Source(src)

# -----------------------------
# C1355SeededK8Device
# -----------------------------
SimObject('gem5_device/c1355_seeded_k8_dev/C1355SeededK8Device.py',
          sim_objects=['C1355SeededK8Device'])
Source('gem5_device/c1355_seeded_k8_dev/C1355SeededK8Device.cc')

for src in Glob('hw_ip/c1355_seeded_k8/obj_dir/VC1355SeededK8Top*.cpp'):
    Source(src)

# -----------------------------
# C1908SeededK8Device
# -----------------------------
SimObject('gem5_device/c1908_seeded_k8_dev/C1908SeededK8Device.py',
          sim_objects=['C1908SeededK8Device'])
Source('gem5_device/c1908_seeded_k8_dev/C1908SeededK8Device.cc')

for src in Glob('hw_ip/c1908_seeded_k8/obj_dir/VC1908SeededK8Top*.cpp'):
    Source(src)

# -----------------------------
# C432SeededK8Device
# -----------------------------
SimObject('gem5_device/c432_seeded_k8_dev/C432SeededK8Device.py',
          sim_objects=['C432SeededK8Device'])
Source('gem5_device/c432_seeded_k8_dev/C432SeededK8Device.cc')

for src in Glob('hw_ip/c432_seeded_k8/obj_dir/VC432SeededK8Top*.cpp'):
    Source(src)

# -----------------------------
# C499SeededK8Device
# -----------------------------
SimObject('gem5_device/c499_seeded_k8_dev/C499SeededK8Device.py',
          sim_objects=['C499SeededK8Device'])
Source('gem5_device/c499_seeded_k8_dev/C499SeededK8Device.cc')

for src in Glob('hw_ip/c499_seeded_k8/obj_dir/VC499SeededK8Top*.cpp'):
    Source(src)

# -----------------------------
# C880SeededK8Device
# -----------------------------
SimObject('gem5_device/c880_seeded_k8_dev/C880SeededK8Device.py',
          sim_objects=['C880SeededK8Device'])
Source('gem5_device/c880_seeded_k8_dev/C880SeededK8Device.cc')

for src in Glob('hw_ip/c880_seeded_k8/obj_dir/VC880SeededK8Top*.cpp'):
    Source(src)

# -----------------------------
# S1238SeededK8Device
# -----------------------------
SimObject('gem5_device/s1238_seeded_k8_dev/S1238SeededK8Device.py',
          sim_objects=['S1238SeededK8Device'])
Source('gem5_device/s1238_seeded_k8_dev/S1238SeededK8Device.cc')

for src in Glob('hw_ip/s1238_seeded_k8/obj_dir/VS1238SeededK8Top*.cpp'):
    Source(src)

# -----------------------------
# S27SeededK8Device
# -----------------------------
SimObject('gem5_device/s27_seeded_k8_dev/S27SeededK8Device.py',
          sim_objects=['S27SeededK8Device'])
Source('gem5_device/s27_seeded_k8_dev/S27SeededK8Device.cc')

for src in Glob('hw_ip/s27_seeded_k8/obj_dir/VS27SeededK8Top*.cpp'):
    Source(src)

# -----------------------------
# S382SeededK8Device
# -----------------------------
SimObject('gem5_device/s382_seeded_k8_dev/S382SeededK8Device.py',
          sim_objects=['S382SeededK8Device'])
Source('gem5_device/s382_seeded_k8_dev/S382SeededK8Device.cc')

for src in Glob('hw_ip/s382_seeded_k8/obj_dir/VS382SeededK8Top*.cpp'):
    Source(src)

# -----------------------------
# S420SeededK8Device
# -----------------------------
SimObject('gem5_device/s420_seeded_k8_dev/S420SeededK8Device.py',
          sim_objects=['S420SeededK8Device'])
Source('gem5_device/s420_seeded_k8_dev/S420SeededK8Device.cc')

for src in Glob('hw_ip/s420_seeded_k8/obj_dir/VS420SeededK8Top*.cpp'):
    Source(src)

# -----------------------------
# S713SeededK8Device
# -----------------------------
SimObject('gem5_device/s713_seeded_k8_dev/S713SeededK8Device.py',
          sim_objects=['S713SeededK8Device'])
Source('gem5_device/s713_seeded_k8_dev/S713SeededK8Device.cc')

for src in Glob('hw_ip/s713_seeded_k8/obj_dir/VS713SeededK8Top*.cpp'):
    Source(src)

# -----------------------------
# I2CMasterTopSeededK8Device
# -----------------------------
SimObject('gem5_device/i2c_master_top_seeded_k8_dev/I2CMasterTopSeededK8Device.py',
          sim_objects=['I2CMasterTopSeededK8Device'])
Source('gem5_device/i2c_master_top_seeded_k8_dev/I2CMasterTopSeededK8Device.cc')

for src in Glob('hw_ip/i2c_master_top_seeded_k8/obj_dir/VI2CMasterTopSeededK8Top*.cpp'):
    Source(src)

# -----------------------------
# McTopSeededK8Device
# -----------------------------
SimObject('gem5_device/mc_top_seeded_k8_dev/McTopSeededK8Device.py',
          sim_objects=['McTopSeededK8Device'])
Source('gem5_device/mc_top_seeded_k8_dev/McTopSeededK8Device.cc')

for src in Glob('hw_ip/mc_top_seeded_k8/obj_dir/VMcTopSeededK8Top*.cpp'):
    Source(src)

# -----------------------------
# SimpleSpiTopSeededK8Device
# -----------------------------
SimObject('gem5_device/simple_spi_top_seeded_k8_dev/SimpleSpiTopSeededK8Device.py',
          sim_objects=['SimpleSpiTopSeededK8Device'])
Source('gem5_device/simple_spi_top_seeded_k8_dev/SimpleSpiTopSeededK8Device.cc')

for src in Glob('hw_ip/simple_spi_top_seeded_k8/obj_dir/VSimpleSpiTopSeededK8Top*.cpp'):
    Source(src)

# -----------------------------
# SpiTopSeededK8Device
# -----------------------------
SimObject('gem5_device/spi_top_seeded_k8_dev/SpiTopSeededK8Device.py',
          sim_objects=['SpiTopSeededK8Device'])
Source('gem5_device/spi_top_seeded_k8_dev/SpiTopSeededK8Device.cc')

for src in Glob('hw_ip/spi_top_seeded_k8/obj_dir/VSpiTopSeededK8Top*.cpp'):
    Source(src)

# -----------------------------
# WbDmaTopSeededK8Device
# -----------------------------
SimObject('gem5_device/wb_dma_top_seeded_k8_dev/WbDmaTopSeededK8Device.py',
          sim_objects=['WbDmaTopSeededK8Device'])
Source('gem5_device/wb_dma_top_seeded_k8_dev/WbDmaTopSeededK8Device.cc')

for src in Glob('hw_ip/wb_dma_top_seeded_k8/obj_dir/VWbDmaTopSeededK8Top*.cpp'):
    Source(src)

# -----------------------------
# C1355SeededK128Device
# -----------------------------
SimObject('gem5_device/c1355_seeded_k128_dev/C1355SeededK128Device.py',
          sim_objects=['C1355SeededK128Device'])
Source('gem5_device/c1355_seeded_k128_dev/C1355SeededK128Device.cc')

for src in Glob('hw_ip/c1355_seeded_k128/obj_dir/VC1355SeededK128Top*.cpp'):
    Source(src)

# -----------------------------
# C1355SeededK16Device
# -----------------------------
SimObject('gem5_device/c1355_seeded_k16_dev/C1355SeededK16Device.py',
          sim_objects=['C1355SeededK16Device'])
Source('gem5_device/c1355_seeded_k16_dev/C1355SeededK16Device.cc')

for src in Glob('hw_ip/c1355_seeded_k16/obj_dir/VC1355SeededK16Top*.cpp'):
    Source(src)

# -----------------------------
# C1355SeededK32Device
# -----------------------------
SimObject('gem5_device/c1355_seeded_k32_dev/C1355SeededK32Device.py',
          sim_objects=['C1355SeededK32Device'])
Source('gem5_device/c1355_seeded_k32_dev/C1355SeededK32Device.cc')

for src in Glob('hw_ip/c1355_seeded_k32/obj_dir/VC1355SeededK32Top*.cpp'):
    Source(src)

# -----------------------------
# C1355SeededK64Device
# -----------------------------
SimObject('gem5_device/c1355_seeded_k64_dev/C1355SeededK64Device.py',
          sim_objects=['C1355SeededK64Device'])
Source('gem5_device/c1355_seeded_k64_dev/C1355SeededK64Device.cc')

for src in Glob('hw_ip/c1355_seeded_k64/obj_dir/VC1355SeededK64Top*.cpp'):
    Source(src)

# -----------------------------
# C1908SeededK128Device
# -----------------------------
SimObject('gem5_device/c1908_seeded_k128_dev/C1908SeededK128Device.py',
          sim_objects=['C1908SeededK128Device'])
Source('gem5_device/c1908_seeded_k128_dev/C1908SeededK128Device.cc')

for src in Glob('hw_ip/c1908_seeded_k128/obj_dir/VC1908SeededK128Top*.cpp'):
    Source(src)

# -----------------------------
# C1908SeededK16Device
# -----------------------------
SimObject('gem5_device/c1908_seeded_k16_dev/C1908SeededK16Device.py',
          sim_objects=['C1908SeededK16Device'])
Source('gem5_device/c1908_seeded_k16_dev/C1908SeededK16Device.cc')

for src in Glob('hw_ip/c1908_seeded_k16/obj_dir/VC1908SeededK16Top*.cpp'):
    Source(src)

# -----------------------------
# C1908SeededK32Device
# -----------------------------
SimObject('gem5_device/c1908_seeded_k32_dev/C1908SeededK32Device.py',
          sim_objects=['C1908SeededK32Device'])
Source('gem5_device/c1908_seeded_k32_dev/C1908SeededK32Device.cc')

for src in Glob('hw_ip/c1908_seeded_k32/obj_dir/VC1908SeededK32Top*.cpp'):
    Source(src)

# -----------------------------
# C1908SeededK64Device
# -----------------------------
SimObject('gem5_device/c1908_seeded_k64_dev/C1908SeededK64Device.py',
          sim_objects=['C1908SeededK64Device'])
Source('gem5_device/c1908_seeded_k64_dev/C1908SeededK64Device.cc')

for src in Glob('hw_ip/c1908_seeded_k64/obj_dir/VC1908SeededK64Top*.cpp'):
    Source(src)

# -----------------------------
# C432SeededK128Device
# -----------------------------
SimObject('gem5_device/c432_seeded_k128_dev/C432SeededK128Device.py',
          sim_objects=['C432SeededK128Device'])
Source('gem5_device/c432_seeded_k128_dev/C432SeededK128Device.cc')

for src in Glob('hw_ip/c432_seeded_k128/obj_dir/VC432SeededK128Top*.cpp'):
    Source(src)

# -----------------------------
# C432SeededK16Device
# -----------------------------
SimObject('gem5_device/c432_seeded_k16_dev/C432SeededK16Device.py',
          sim_objects=['C432SeededK16Device'])
Source('gem5_device/c432_seeded_k16_dev/C432SeededK16Device.cc')

for src in Glob('hw_ip/c432_seeded_k16/obj_dir/VC432SeededK16Top*.cpp'):
    Source(src)

# -----------------------------
# C432SeededK32Device
# -----------------------------
SimObject('gem5_device/c432_seeded_k32_dev/C432SeededK32Device.py',
          sim_objects=['C432SeededK32Device'])
Source('gem5_device/c432_seeded_k32_dev/C432SeededK32Device.cc')

for src in Glob('hw_ip/c432_seeded_k32/obj_dir/VC432SeededK32Top*.cpp'):
    Source(src)

# -----------------------------
# C432SeededK64Device
# -----------------------------
SimObject('gem5_device/c432_seeded_k64_dev/C432SeededK64Device.py',
          sim_objects=['C432SeededK64Device'])
Source('gem5_device/c432_seeded_k64_dev/C432SeededK64Device.cc')

for src in Glob('hw_ip/c432_seeded_k64/obj_dir/VC432SeededK64Top*.cpp'):
    Source(src)

# -----------------------------
# C499SeededK128Device
# -----------------------------
SimObject('gem5_device/c499_seeded_k128_dev/C499SeededK128Device.py',
          sim_objects=['C499SeededK128Device'])
Source('gem5_device/c499_seeded_k128_dev/C499SeededK128Device.cc')

for src in Glob('hw_ip/c499_seeded_k128/obj_dir/VC499SeededK128Top*.cpp'):
    Source(src)

# -----------------------------
# C499SeededK16Device
# -----------------------------
SimObject('gem5_device/c499_seeded_k16_dev/C499SeededK16Device.py',
          sim_objects=['C499SeededK16Device'])
Source('gem5_device/c499_seeded_k16_dev/C499SeededK16Device.cc')

for src in Glob('hw_ip/c499_seeded_k16/obj_dir/VC499SeededK16Top*.cpp'):
    Source(src)

# -----------------------------
# C499SeededK32Device
# -----------------------------
SimObject('gem5_device/c499_seeded_k32_dev/C499SeededK32Device.py',
          sim_objects=['C499SeededK32Device'])
Source('gem5_device/c499_seeded_k32_dev/C499SeededK32Device.cc')

for src in Glob('hw_ip/c499_seeded_k32/obj_dir/VC499SeededK32Top*.cpp'):
    Source(src)

# -----------------------------
# C499SeededK64Device
# -----------------------------
SimObject('gem5_device/c499_seeded_k64_dev/C499SeededK64Device.py',
          sim_objects=['C499SeededK64Device'])
Source('gem5_device/c499_seeded_k64_dev/C499SeededK64Device.cc')

for src in Glob('hw_ip/c499_seeded_k64/obj_dir/VC499SeededK64Top*.cpp'):
    Source(src)

# -----------------------------
# C880SeededK128Device
# -----------------------------
SimObject('gem5_device/c880_seeded_k128_dev/C880SeededK128Device.py',
          sim_objects=['C880SeededK128Device'])
Source('gem5_device/c880_seeded_k128_dev/C880SeededK128Device.cc')

for src in Glob('hw_ip/c880_seeded_k128/obj_dir/VC880SeededK128Top*.cpp'):
    Source(src)

# -----------------------------
# C880SeededK16Device
# -----------------------------
SimObject('gem5_device/c880_seeded_k16_dev/C880SeededK16Device.py',
          sim_objects=['C880SeededK16Device'])
Source('gem5_device/c880_seeded_k16_dev/C880SeededK16Device.cc')

for src in Glob('hw_ip/c880_seeded_k16/obj_dir/VC880SeededK16Top*.cpp'):
    Source(src)

# -----------------------------
# C880SeededK32Device
# -----------------------------
SimObject('gem5_device/c880_seeded_k32_dev/C880SeededK32Device.py',
          sim_objects=['C880SeededK32Device'])
Source('gem5_device/c880_seeded_k32_dev/C880SeededK32Device.cc')

for src in Glob('hw_ip/c880_seeded_k32/obj_dir/VC880SeededK32Top*.cpp'):
    Source(src)

# -----------------------------
# C880SeededK64Device
# -----------------------------
SimObject('gem5_device/c880_seeded_k64_dev/C880SeededK64Device.py',
          sim_objects=['C880SeededK64Device'])
Source('gem5_device/c880_seeded_k64_dev/C880SeededK64Device.cc')

for src in Glob('hw_ip/c880_seeded_k64/obj_dir/VC880SeededK64Top*.cpp'):
    Source(src)

# -----------------------------
# S1238SeededK128Device
# -----------------------------
SimObject('gem5_device/s1238_seeded_k128_dev/S1238SeededK128Device.py',
          sim_objects=['S1238SeededK128Device'])
Source('gem5_device/s1238_seeded_k128_dev/S1238SeededK128Device.cc')

for src in Glob('hw_ip/s1238_seeded_k128/obj_dir/VS1238SeededK128Top*.cpp'):
    Source(src)

# -----------------------------
# S1238SeededK16Device
# -----------------------------
SimObject('gem5_device/s1238_seeded_k16_dev/S1238SeededK16Device.py',
          sim_objects=['S1238SeededK16Device'])
Source('gem5_device/s1238_seeded_k16_dev/S1238SeededK16Device.cc')

for src in Glob('hw_ip/s1238_seeded_k16/obj_dir/VS1238SeededK16Top*.cpp'):
    Source(src)

# -----------------------------
# S1238SeededK32Device
# -----------------------------
SimObject('gem5_device/s1238_seeded_k32_dev/S1238SeededK32Device.py',
          sim_objects=['S1238SeededK32Device'])
Source('gem5_device/s1238_seeded_k32_dev/S1238SeededK32Device.cc')

for src in Glob('hw_ip/s1238_seeded_k32/obj_dir/VS1238SeededK32Top*.cpp'):
    Source(src)

# -----------------------------
# S1238SeededK64Device
# -----------------------------
SimObject('gem5_device/s1238_seeded_k64_dev/S1238SeededK64Device.py',
          sim_objects=['S1238SeededK64Device'])
Source('gem5_device/s1238_seeded_k64_dev/S1238SeededK64Device.cc')

for src in Glob('hw_ip/s1238_seeded_k64/obj_dir/VS1238SeededK64Top*.cpp'):
    Source(src)

# -----------------------------
# S27SeededK128Device
# -----------------------------
SimObject('gem5_device/s27_seeded_k128_dev/S27SeededK128Device.py',
          sim_objects=['S27SeededK128Device'])
Source('gem5_device/s27_seeded_k128_dev/S27SeededK128Device.cc')

for src in Glob('hw_ip/s27_seeded_k128/obj_dir/VS27SeededK128Top*.cpp'):
    Source(src)

# -----------------------------
# S27SeededK16Device
# -----------------------------
SimObject('gem5_device/s27_seeded_k16_dev/S27SeededK16Device.py',
          sim_objects=['S27SeededK16Device'])
Source('gem5_device/s27_seeded_k16_dev/S27SeededK16Device.cc')

for src in Glob('hw_ip/s27_seeded_k16/obj_dir/VS27SeededK16Top*.cpp'):
    Source(src)

# -----------------------------
# S27SeededK32Device
# -----------------------------
SimObject('gem5_device/s27_seeded_k32_dev/S27SeededK32Device.py',
          sim_objects=['S27SeededK32Device'])
Source('gem5_device/s27_seeded_k32_dev/S27SeededK32Device.cc')

for src in Glob('hw_ip/s27_seeded_k32/obj_dir/VS27SeededK32Top*.cpp'):
    Source(src)

# -----------------------------
# S27SeededK64Device
# -----------------------------
SimObject('gem5_device/s27_seeded_k64_dev/S27SeededK64Device.py',
          sim_objects=['S27SeededK64Device'])
Source('gem5_device/s27_seeded_k64_dev/S27SeededK64Device.cc')

for src in Glob('hw_ip/s27_seeded_k64/obj_dir/VS27SeededK64Top*.cpp'):
    Source(src)

# -----------------------------
# S382SeededK128Device
# -----------------------------
SimObject('gem5_device/s382_seeded_k128_dev/S382SeededK128Device.py',
          sim_objects=['S382SeededK128Device'])
Source('gem5_device/s382_seeded_k128_dev/S382SeededK128Device.cc')

for src in Glob('hw_ip/s382_seeded_k128/obj_dir/VS382SeededK128Top*.cpp'):
    Source(src)

# -----------------------------
# S382SeededK16Device
# -----------------------------
SimObject('gem5_device/s382_seeded_k16_dev/S382SeededK16Device.py',
          sim_objects=['S382SeededK16Device'])
Source('gem5_device/s382_seeded_k16_dev/S382SeededK16Device.cc')

for src in Glob('hw_ip/s382_seeded_k16/obj_dir/VS382SeededK16Top*.cpp'):
    Source(src)

# -----------------------------
# S382SeededK32Device
# -----------------------------
SimObject('gem5_device/s382_seeded_k32_dev/S382SeededK32Device.py',
          sim_objects=['S382SeededK32Device'])
Source('gem5_device/s382_seeded_k32_dev/S382SeededK32Device.cc')

for src in Glob('hw_ip/s382_seeded_k32/obj_dir/VS382SeededK32Top*.cpp'):
    Source(src)

# -----------------------------
# S382SeededK64Device
# -----------------------------
SimObject('gem5_device/s382_seeded_k64_dev/S382SeededK64Device.py',
          sim_objects=['S382SeededK64Device'])
Source('gem5_device/s382_seeded_k64_dev/S382SeededK64Device.cc')

for src in Glob('hw_ip/s382_seeded_k64/obj_dir/VS382SeededK64Top*.cpp'):
    Source(src)

# -----------------------------
# S420SeededK128Device
# -----------------------------
SimObject('gem5_device/s420_seeded_k128_dev/S420SeededK128Device.py',
          sim_objects=['S420SeededK128Device'])
Source('gem5_device/s420_seeded_k128_dev/S420SeededK128Device.cc')

for src in Glob('hw_ip/s420_seeded_k128/obj_dir/VS420SeededK128Top*.cpp'):
    Source(src)

# -----------------------------
# S420SeededK16Device
# -----------------------------
SimObject('gem5_device/s420_seeded_k16_dev/S420SeededK16Device.py',
          sim_objects=['S420SeededK16Device'])
Source('gem5_device/s420_seeded_k16_dev/S420SeededK16Device.cc')

for src in Glob('hw_ip/s420_seeded_k16/obj_dir/VS420SeededK16Top*.cpp'):
    Source(src)

# -----------------------------
# S420SeededK32Device
# -----------------------------
SimObject('gem5_device/s420_seeded_k32_dev/S420SeededK32Device.py',
          sim_objects=['S420SeededK32Device'])
Source('gem5_device/s420_seeded_k32_dev/S420SeededK32Device.cc')

for src in Glob('hw_ip/s420_seeded_k32/obj_dir/VS420SeededK32Top*.cpp'):
    Source(src)

# -----------------------------
# S420SeededK64Device
# -----------------------------
SimObject('gem5_device/s420_seeded_k64_dev/S420SeededK64Device.py',
          sim_objects=['S420SeededK64Device'])
Source('gem5_device/s420_seeded_k64_dev/S420SeededK64Device.cc')

for src in Glob('hw_ip/s420_seeded_k64/obj_dir/VS420SeededK64Top*.cpp'):
    Source(src)

# -----------------------------
# S713SeededK128Device
# -----------------------------
SimObject('gem5_device/s713_seeded_k128_dev/S713SeededK128Device.py',
          sim_objects=['S713SeededK128Device'])
Source('gem5_device/s713_seeded_k128_dev/S713SeededK128Device.cc')

for src in Glob('hw_ip/s713_seeded_k128/obj_dir/VS713SeededK128Top*.cpp'):
    Source(src)

# -----------------------------
# S713SeededK16Device
# -----------------------------
SimObject('gem5_device/s713_seeded_k16_dev/S713SeededK16Device.py',
          sim_objects=['S713SeededK16Device'])
Source('gem5_device/s713_seeded_k16_dev/S713SeededK16Device.cc')

for src in Glob('hw_ip/s713_seeded_k16/obj_dir/VS713SeededK16Top*.cpp'):
    Source(src)

# -----------------------------
# S713SeededK32Device
# -----------------------------
SimObject('gem5_device/s713_seeded_k32_dev/S713SeededK32Device.py',
          sim_objects=['S713SeededK32Device'])
Source('gem5_device/s713_seeded_k32_dev/S713SeededK32Device.cc')

for src in Glob('hw_ip/s713_seeded_k32/obj_dir/VS713SeededK32Top*.cpp'):
    Source(src)

# -----------------------------
# S713SeededK64Device
# -----------------------------
SimObject('gem5_device/s713_seeded_k64_dev/S713SeededK64Device.py',
          sim_objects=['S713SeededK64Device'])
Source('gem5_device/s713_seeded_k64_dev/S713SeededK64Device.cc')

for src in Glob('hw_ip/s713_seeded_k64/obj_dir/VS713SeededK64Top*.cpp'):
    Source(src)

# -----------------------------
# I2CMasterTopSeededK128Device
# -----------------------------
SimObject('gem5_device/i2c_master_top_seeded_k128_dev/I2CMasterTopSeededK128Device.py',
          sim_objects=['I2CMasterTopSeededK128Device'])
Source('gem5_device/i2c_master_top_seeded_k128_dev/I2CMasterTopSeededK128Device.cc')

for src in Glob('hw_ip/i2c_master_top_seeded_k128/obj_dir/VI2CMasterTopSeededK128Top*.cpp'):
    Source(src)

# -----------------------------
# I2CMasterTopSeededK16Device
# -----------------------------
SimObject('gem5_device/i2c_master_top_seeded_k16_dev/I2CMasterTopSeededK16Device.py',
          sim_objects=['I2CMasterTopSeededK16Device'])
Source('gem5_device/i2c_master_top_seeded_k16_dev/I2CMasterTopSeededK16Device.cc')

for src in Glob('hw_ip/i2c_master_top_seeded_k16/obj_dir/VI2CMasterTopSeededK16Top*.cpp'):
    Source(src)

# -----------------------------
# I2CMasterTopSeededK32Device
# -----------------------------
SimObject('gem5_device/i2c_master_top_seeded_k32_dev/I2CMasterTopSeededK32Device.py',
          sim_objects=['I2CMasterTopSeededK32Device'])
Source('gem5_device/i2c_master_top_seeded_k32_dev/I2CMasterTopSeededK32Device.cc')

for src in Glob('hw_ip/i2c_master_top_seeded_k32/obj_dir/VI2CMasterTopSeededK32Top*.cpp'):
    Source(src)

# -----------------------------
# I2CMasterTopSeededK64Device
# -----------------------------
SimObject('gem5_device/i2c_master_top_seeded_k64_dev/I2CMasterTopSeededK64Device.py',
          sim_objects=['I2CMasterTopSeededK64Device'])
Source('gem5_device/i2c_master_top_seeded_k64_dev/I2CMasterTopSeededK64Device.cc')

for src in Glob('hw_ip/i2c_master_top_seeded_k64/obj_dir/VI2CMasterTopSeededK64Top*.cpp'):
    Source(src)

# -----------------------------
# McTopSeededK128Device
# -----------------------------
SimObject('gem5_device/mc_top_seeded_k128_dev/McTopSeededK128Device.py',
          sim_objects=['McTopSeededK128Device'])
Source('gem5_device/mc_top_seeded_k128_dev/McTopSeededK128Device.cc')

for src in Glob('hw_ip/mc_top_seeded_k128/obj_dir/VMcTopSeededK128Top*.cpp'):
    Source(src)

# -----------------------------
# McTopSeededK16Device
# -----------------------------
SimObject('gem5_device/mc_top_seeded_k16_dev/McTopSeededK16Device.py',
          sim_objects=['McTopSeededK16Device'])
Source('gem5_device/mc_top_seeded_k16_dev/McTopSeededK16Device.cc')

for src in Glob('hw_ip/mc_top_seeded_k16/obj_dir/VMcTopSeededK16Top*.cpp'):
    Source(src)

# -----------------------------
# McTopSeededK32Device
# -----------------------------
SimObject('gem5_device/mc_top_seeded_k32_dev/McTopSeededK32Device.py',
          sim_objects=['McTopSeededK32Device'])
Source('gem5_device/mc_top_seeded_k32_dev/McTopSeededK32Device.cc')

for src in Glob('hw_ip/mc_top_seeded_k32/obj_dir/VMcTopSeededK32Top*.cpp'):
    Source(src)

# -----------------------------
# McTopSeededK64Device
# -----------------------------
SimObject('gem5_device/mc_top_seeded_k64_dev/McTopSeededK64Device.py',
          sim_objects=['McTopSeededK64Device'])
Source('gem5_device/mc_top_seeded_k64_dev/McTopSeededK64Device.cc')

for src in Glob('hw_ip/mc_top_seeded_k64/obj_dir/VMcTopSeededK64Top*.cpp'):
    Source(src)

# -----------------------------
# SimpleSpiTopSeededK128Device
# -----------------------------
SimObject('gem5_device/simple_spi_top_seeded_k128_dev/SimpleSpiTopSeededK128Device.py',
          sim_objects=['SimpleSpiTopSeededK128Device'])
Source('gem5_device/simple_spi_top_seeded_k128_dev/SimpleSpiTopSeededK128Device.cc')

for src in Glob('hw_ip/simple_spi_top_seeded_k128/obj_dir/VSimpleSpiTopSeededK128Top*.cpp'):
    Source(src)

# -----------------------------
# SimpleSpiTopSeededK16Device
# -----------------------------
SimObject('gem5_device/simple_spi_top_seeded_k16_dev/SimpleSpiTopSeededK16Device.py',
          sim_objects=['SimpleSpiTopSeededK16Device'])
Source('gem5_device/simple_spi_top_seeded_k16_dev/SimpleSpiTopSeededK16Device.cc')

for src in Glob('hw_ip/simple_spi_top_seeded_k16/obj_dir/VSimpleSpiTopSeededK16Top*.cpp'):
    Source(src)

# -----------------------------
# SimpleSpiTopSeededK32Device
# -----------------------------
SimObject('gem5_device/simple_spi_top_seeded_k32_dev/SimpleSpiTopSeededK32Device.py',
          sim_objects=['SimpleSpiTopSeededK32Device'])
Source('gem5_device/simple_spi_top_seeded_k32_dev/SimpleSpiTopSeededK32Device.cc')

for src in Glob('hw_ip/simple_spi_top_seeded_k32/obj_dir/VSimpleSpiTopSeededK32Top*.cpp'):
    Source(src)

# -----------------------------
# SimpleSpiTopSeededK64Device
# -----------------------------
SimObject('gem5_device/simple_spi_top_seeded_k64_dev/SimpleSpiTopSeededK64Device.py',
          sim_objects=['SimpleSpiTopSeededK64Device'])
Source('gem5_device/simple_spi_top_seeded_k64_dev/SimpleSpiTopSeededK64Device.cc')

for src in Glob('hw_ip/simple_spi_top_seeded_k64/obj_dir/VSimpleSpiTopSeededK64Top*.cpp'):
    Source(src)

# -----------------------------
# SpiTopSeededK128Device
# -----------------------------
SimObject('gem5_device/spi_top_seeded_k128_dev/SpiTopSeededK128Device.py',
          sim_objects=['SpiTopSeededK128Device'])
Source('gem5_device/spi_top_seeded_k128_dev/SpiTopSeededK128Device.cc')

for src in Glob('hw_ip/spi_top_seeded_k128/obj_dir/VSpiTopSeededK128Top*.cpp'):
    Source(src)

# -----------------------------
# SpiTopSeededK16Device
# -----------------------------
SimObject('gem5_device/spi_top_seeded_k16_dev/SpiTopSeededK16Device.py',
          sim_objects=['SpiTopSeededK16Device'])
Source('gem5_device/spi_top_seeded_k16_dev/SpiTopSeededK16Device.cc')

for src in Glob('hw_ip/spi_top_seeded_k16/obj_dir/VSpiTopSeededK16Top*.cpp'):
    Source(src)

# -----------------------------
# SpiTopSeededK32Device
# -----------------------------
SimObject('gem5_device/spi_top_seeded_k32_dev/SpiTopSeededK32Device.py',
          sim_objects=['SpiTopSeededK32Device'])
Source('gem5_device/spi_top_seeded_k32_dev/SpiTopSeededK32Device.cc')

for src in Glob('hw_ip/spi_top_seeded_k32/obj_dir/VSpiTopSeededK32Top*.cpp'):
    Source(src)

# -----------------------------
# SpiTopSeededK64Device
# -----------------------------
SimObject('gem5_device/spi_top_seeded_k64_dev/SpiTopSeededK64Device.py',
          sim_objects=['SpiTopSeededK64Device'])
Source('gem5_device/spi_top_seeded_k64_dev/SpiTopSeededK64Device.cc')

for src in Glob('hw_ip/spi_top_seeded_k64/obj_dir/VSpiTopSeededK64Top*.cpp'):
    Source(src)

# -----------------------------
# WbDmaTopSeededK128Device
# -----------------------------
SimObject('gem5_device/wb_dma_top_seeded_k128_dev/WbDmaTopSeededK128Device.py',
          sim_objects=['WbDmaTopSeededK128Device'])
Source('gem5_device/wb_dma_top_seeded_k128_dev/WbDmaTopSeededK128Device.cc')

for src in Glob('hw_ip/wb_dma_top_seeded_k128/obj_dir/VWbDmaTopSeededK128Top*.cpp'):
    Source(src)

# -----------------------------
# WbDmaTopSeededK16Device
# -----------------------------
SimObject('gem5_device/wb_dma_top_seeded_k16_dev/WbDmaTopSeededK16Device.py',
          sim_objects=['WbDmaTopSeededK16Device'])
Source('gem5_device/wb_dma_top_seeded_k16_dev/WbDmaTopSeededK16Device.cc')

for src in Glob('hw_ip/wb_dma_top_seeded_k16/obj_dir/VWbDmaTopSeededK16Top*.cpp'):
    Source(src)

# -----------------------------
# WbDmaTopSeededK32Device
# -----------------------------
SimObject('gem5_device/wb_dma_top_seeded_k32_dev/WbDmaTopSeededK32Device.py',
          sim_objects=['WbDmaTopSeededK32Device'])
Source('gem5_device/wb_dma_top_seeded_k32_dev/WbDmaTopSeededK32Device.cc')

for src in Glob('hw_ip/wb_dma_top_seeded_k32/obj_dir/VWbDmaTopSeededK32Top*.cpp'):
    Source(src)

# -----------------------------
# WbDmaTopSeededK64Device
# -----------------------------
SimObject('gem5_device/wb_dma_top_seeded_k64_dev/WbDmaTopSeededK64Device.py',
          sim_objects=['WbDmaTopSeededK64Device'])
Source('gem5_device/wb_dma_top_seeded_k64_dev/WbDmaTopSeededK64Device.cc')

for src in Glob('hw_ip/wb_dma_top_seeded_k64/obj_dir/VWbDmaTopSeededK64Top*.cpp'):
    Source(src)

# -----------------------------
# S382DirectK4096Device
# -----------------------------
SimObject('gem5_device/s382_direct_k4096_dev/S382DirectK4096Device.py',
          sim_objects=['S382DirectK4096Device'])
Source('gem5_device/s382_direct_k4096_dev/S382DirectK4096Device.cc')

for src in Glob('hw_ip/s382_direct_k4096/obj_dir_user/VS382DirectK4096Top*.cpp'):
    Source(src)

# -----------------------------
# I2CMasterTopDirectK4096Device
# -----------------------------
SimObject('gem5_device/i2c_master_top_direct_k4096_dev/I2CMasterTopDirectK4096Device.py',
          sim_objects=['I2CMasterTopDirectK4096Device'])
Source('gem5_device/i2c_master_top_direct_k4096_dev/I2CMasterTopDirectK4096Device.cc')

for src in Glob('hw_ip/i2c_master_top_direct_k4096/obj_dir_user/VI2CMasterTopDirectK4096Top*.cpp'):
    Source(src)

# -----------------------------
# S382DirectK2048Device
# -----------------------------
SimObject('gem5_device/s382_direct_k2048_dev/S382DirectK2048Device.py',
          sim_objects=['S382DirectK2048Device'])
Source('gem5_device/s382_direct_k2048_dev/S382DirectK2048Device.cc')

for src in Glob('hw_ip/s382_direct_k2048/obj_dir_user/VS382DirectK2048Top*.cpp'):
    Source(src)

# -----------------------------
# I2CMasterTopDirectK2048Device
# -----------------------------
SimObject('gem5_device/i2c_master_top_direct_k2048_dev/I2CMasterTopDirectK2048Device.py',
          sim_objects=['I2CMasterTopDirectK2048Device'])
Source('gem5_device/i2c_master_top_direct_k2048_dev/I2CMasterTopDirectK2048Device.cc')

for src in Glob('hw_ip/i2c_master_top_direct_k2048/obj_dir_user/VI2CMasterTopDirectK2048Top*.cpp'):
    Source(src)

# -----------------------------
# S382DirectK1024Device
# -----------------------------
SimObject('gem5_device/s382_direct_k1024_dev/S382DirectK1024Device.py',
          sim_objects=['S382DirectK1024Device'])
Source('gem5_device/s382_direct_k1024_dev/S382DirectK1024Device.cc')

for src in Glob('hw_ip/s382_direct_k1024/obj_dir/VS382DirectK1024Top*.cpp'):
    Source(src)

# -----------------------------
# I2CMasterTopDirectK1024Device
# -----------------------------
SimObject('gem5_device/i2c_master_top_direct_k1024_dev/I2CMasterTopDirectK1024Device.py',
          sim_objects=['I2CMasterTopDirectK1024Device'])
Source('gem5_device/i2c_master_top_direct_k1024_dev/I2CMasterTopDirectK1024Device.cc')

for src in Glob('hw_ip/i2c_master_top_direct_k1024/obj_dir/VI2CMasterTopDirectK1024Top*.cpp'):
    Source(src)
