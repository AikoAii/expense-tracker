CC = gcc
CFLAGS = -Wall -Wextra -std=c99

SRC = src/*.c
OUT = expense-tracker
PREFIX = /usr/local/bin

all:
	$(CC) $(CFLAGS) $(SRC) -o $(OUT)

install:
	cp $(OUT) $(PREFIX)/$(OUT)

uninstall:
	rm -f $(PREFIX)/$(OUT)

clean:
	rm -f $(OUT)
