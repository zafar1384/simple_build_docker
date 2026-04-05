CC      = gcc
CFLAGS  = -Wall -Wextra -pedantic -std=c11

all: hello

hello: main.c add.c add.h
	$(CC) $(CFLAGS) -o hello main.c add.c

test: test_main.c add.c add.h
	$(CC) $(CFLAGS) -o test_runner test_main.c add.c
	./test_runner

clean:
	rm -f hello test_runner

.PHONY: all test clean
