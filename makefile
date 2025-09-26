# Makefile
#
# Purpose:
# Automates compilation and linking of all .c files in the src/ folder
# and produces a single executable 'main'. Also provides a 'clean' target.
#
# Usage:
# - Run 'make' to compile all sources.
# - Run './main' to execute the program.
# - Run 'make clean' to delete all object files and the executable.
#
# Notes:
# - Adding a new .c file in src/ automatically includes it in compilation.
# - Include paths are specified with -Iinclude to find headers.

CC = gcc
CFLAGS = -Wall -Wextra -Iinclude
SRC = $(wildcard src/*.c)
OBJ = $(SRC:.c=.o)
TARGET = main

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $^

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f src/*.o $(TARGET)
