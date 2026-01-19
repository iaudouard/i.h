CC = gcc
CFLAGS = -Wall -g
DEPS = string.o

test: test.c string.o
	$(CC) $(CFLAGS) -o test string.o test.c

string.o: string.c
	$(CC) $(CLFAGS) -c -o string.o string.c
