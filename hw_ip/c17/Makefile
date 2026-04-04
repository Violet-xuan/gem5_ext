# 定义顶层模块名称
TOPMODULE := C17Top

# 定义Verilator工具路径
VERILATOR := verilator

# 定义Verilog源文件
SRC       := C17Top.v c17.v

# 定义C++主程序文件
CPP_MAIN  := sim_main.cpp

# 定义生成的对象文件目录
OBJ_DIR   := obj_dir

# 默认目标
all:
	# 使用Verilator生成C++模拟代码
	$(VERILATOR) -Wall --cc $(SRC) --top-module $(TOPMODULE) --Mdir $(OBJ_DIR) -CFLAGS "-std=c++11" \
		--Wno-UNUSED

	# 编译生成的Makefile
	$(MAKE) -C $(OBJ_DIR) -f V$(TOPMODULE).mk

	# 使用g++编译最终的模拟程序
	g++ -std=c++11 -I$(OBJ_DIR) -I/usr/share/verilator/include \
		$(OBJ_DIR)/VC17Top.cpp \
		$(OBJ_DIR)/VC17Top__ALL.a \
		/usr/share/verilator/include/verilated.cpp \
		$(CPP_MAIN) \
		-o sim_main
