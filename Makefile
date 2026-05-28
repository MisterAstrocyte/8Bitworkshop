# Makefile -- local 8bitworkshop-style Verilog/VGA simulator
#
#   make            build the live SDL viewer  -> ./sim_sdl
#   make headless   build the PPM screenshotter -> ./sim_headless
#   make run        build + launch the SDL viewer
#   make clean
#
# Use your own sources / top module like this:
#   make TOP=racing SRCS="racing.v hvsync_generator.v"
#   make SWITCHES=1            # if your top module has `input [7:0] switches;`

TOP    ?= top
SRCS   ?= top.v hvsync_generator.v
VFLAGS ?= -Wno-fatal --x-assign fast --x-initial fast

VCLASS := V$(TOP)
GEN    := sim_top.gen.h

SDL_CFLAGS  := $(shell sdl2-config --cflags 2>/dev/null)
SDL_LDFLAGS := $(shell sdl2-config --libs 2>/dev/null)
SWDEF       := $(if $(SWITCHES),-DSWITCHES,)

.PHONY: all headless sdl run clean gen

all: sdl

gen:
	@echo '#include "$(VCLASS).h"'          >  $(GEN)
	@echo 'typedef $(VCLASS) TopModule;'    >> $(GEN)

headless: gen
	verilator --cc --exe --build -j 0 --top-module $(TOP) $(VFLAGS) \
	  -CFLAGS "-I$(CURDIR)" \
	  -o sim_headless \
	  $(SRCS) main_headless.cpp
	@cp -f obj_dir/sim_headless ./sim_headless
	@echo "built ./sim_headless   (run: ./sim_headless 3 frame.ppm)"

sdl: gen
	verilator --cc --exe --build -j 0 --top-module $(TOP) $(VFLAGS) \
	  -CFLAGS "-I$(CURDIR) $(SDL_CFLAGS) $(SWDEF)" \
	  -LDFLAGS "$(SDL_LDFLAGS)" \
	  -o sim_sdl \
	  $(SRCS) main_sdl.cpp
	@cp -f obj_dir/sim_sdl ./sim_sdl
	@echo "built ./sim_sdl        (run: ./sim_sdl)"

run: sdl
	./sim_sdl

clean:
	rm -rf obj_dir sim_sdl sim_headless $(GEN) frame.ppm frame.png
