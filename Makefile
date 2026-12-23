# Builds every practice program under module-wise/*/Programs/ into build/,
# keeping the same folder layout. Each .c file is a separate program.
#
#   make          build all programs   (on Windows with MinGW: mingw32-make)
#   make clean    delete everything in build/
#
# Example:
#   module-wise/02-decision-making-and-iterative-problem-solving/Programs/06_For_Loop/05_Factorial.c
#   -> build/02-decision-making-and-iterative-problem-solving/Programs/06_For_Loop/05_Factorial

# make's built-in default compiler is "cc", which isn't always installed on Windows.
ifeq ($(origin CC),default)
CC := gcc
endif

# C11 is used because GCC 6.3 does not know -std=c17 (C17 only fixes defects in C11).
CFLAGS ?= -std=c11 -Wall -Wextra -Wpedantic
LDLIBS ?= -lm

ifeq ($(OS),Windows_NT)
EXE := .exe
endif

SRCS := $(wildcard module-wise/*/Programs/*/*.c)
BINS := $(patsubst module-wise/%.c,build/%$(EXE),$(SRCS))

.PHONY: all clean

all: $(BINS)

build/%$(EXE): module-wise/%.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $< -o $@ $(LDLIBS)

clean:
	rm -rf build
