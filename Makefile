.PHONY: all build test clean

all: build test

build:
	@cmake -S . -B build
	@cmake --build build

test:
	@cd build && ctest --output-on-failure

clean:
	@rm -rf build

run:
	@cd build && ./protector
