CC := gcc
CFLAGS = -Wall -Werror
TARGET ?= mastermind

SRCS := $(wildcard *.c)

all: $(TARGET)

$(TARGET): $(SRCS)
	$(CC) $(CFLAGS) $^ -o $@

clean:
	rm -f *.o
