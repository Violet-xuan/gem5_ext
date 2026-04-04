TOPMODULE := I2CMasterTopDirectK2048Top
VERILATOR := verilator

SRC       := I2CMasterTopDirectK2048Top.v i2c_master_top_direct_k2048_allinone.v
CPP_MAIN  := sim_main.cpp

OBJ_DIR   ?= obj_dir_user

all:
	$(VERILATOR) -Wall -Wno-fatal --cc $(SRC) --top-module $(TOPMODULE) --Mdir $(OBJ_DIR) -CFLAGS "-std=c++11" \
		--Wno-UNUSED --Wno-DECLFILENAME --Wno-TIMESCALEMOD --no-timing

	$(MAKE) -C $(OBJ_DIR) -f V$(TOPMODULE).mk

	rm -f $(OBJ_DIR)/V$(TOPMODULE)__ALL.cpp $(OBJ_DIR)/V$(TOPMODULE)__ALL.o

	g++ -std=c++11 -I$(OBJ_DIR) -I/usr/share/verilator/include \
		$(CPP_MAIN) \
		/usr/share/verilator/include/verilated.cpp \
		/usr/share/verilator/include/verilated_threads.cpp \
		$(OBJ_DIR)/V$(TOPMODULE)__ALL.a \
		-o sim_main

