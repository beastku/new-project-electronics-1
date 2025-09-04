# Makefile for ALU Project with Verilator + GTKWave

# Top-level SystemVerilog testbench module
TOP = tb_alu

# Source files (DUT + Testbench + C++ driver) - CORRECTED PATHS
SRC = src/alu.sv sim/tb_alu.sv sim/main.cpp

# Output binary name
EXEC = sim_alu

all:
	verilator -Wall --cc --exe --build $(SRC) -o $(EXEC) --trace --top-module $(TOP)
	./$(EXEC)

wave:
	gtkwave dump.vcd &

clean:
	rm -rf obj_dir $(EXEC) dump.vcd