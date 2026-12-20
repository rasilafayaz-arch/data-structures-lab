CC     ?= gcc
CFLAGS ?= -std=c11 -Wall -Wextra -Wno-unused-result -O2
SRCS   := $(wildcard programs/*.c)
BINS   := $(patsubst programs/%.c,build/%,$(SRCS))

.PHONY: all run clean
all: $(BINS)

build/%: programs/%.c
	@mkdir -p build
	$(CC) $(CFLAGS) -o $@ $<

# Usage: make run P=26
run:
	@src=$$(ls programs/$(P)_*.c 2>/dev/null | head -1); \
	if [ -z "$$src" ]; then echo "Usage: make run P=<number, e.g. 26>"; exit 1; fi; \
	mkdir -p build && $(CC) $(CFLAGS) -o build/prog $$src && ./build/prog

clean:
	rm -rf build
