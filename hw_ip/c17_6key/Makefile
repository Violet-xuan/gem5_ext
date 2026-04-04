# hw_ip/c17_6key/Makefile

TOPMODULE := C17_6keyTop
VERILATOR := verilator

SRC       := C17_6keyTop.v c17_6key.v
CPP_MAIN  := sim_main.cpp        # 可以保留/重命名，这个只给你本地测试用

OBJ_DIR   := obj_dir

all:
	$(VERILATOR) -Wall --cc $(SRC) --top-module $(TOPMODULE) --Mdir $(OBJ_DIR) -CFLAGS "-std=c++11" \
		--Wno-UNUSED

	$(MAKE) -C $(OBJ_DIR) -f V$(TOPMODULE).mk

	g++ -std=c++11 -I$(OBJ_DIR) -I/usr/share/verilator/include \
		$(OBJ_DIR)/V$(TOPMODULE).cpp \
		$(OBJ_DIR)/V$(TOPMODULE)__ALL.a \
		/usr/share/verilator/include/verilated.cpp \
		$(CPP_MAIN) \
		-o sim_main
