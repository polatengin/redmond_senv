CC ?= gcc
CFLAGS ?= -Wall -Wextra -Wpedantic -O2
TARGET := senv
SRC := src/main.c

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) -o $@ $^

clean:
	rm -f $(TARGET)
