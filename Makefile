CC = gcc
CFLAGS = -Wall -g
DEPS = string.o base.o

test: test.c $(DEPS)
	$(CC) $(CFLAGS) -o test string.o test.c

base.o: base.h
	$(CC) $(CFLAGS) -c -o base.o base.h

string.o: string.c string.h
	$(CC) $(CLFAGS) -c -o string.o string.c
