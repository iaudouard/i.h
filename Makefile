CC = gcc
CFLAGS = -Wall -g -Isrc
DEPS = i_string.o
SRC_DIR = src
TEST_DIR = tests

all: test $(DEPS)

test: $(TEST_DIR)/test.c $(DEPS)
	$(CC) $(CFLAGS) -o test i_string.o $(TEST_DIR)/test.c

i_string.o: $(SRC_DIR)/i_string.c
	$(CC) $(CLFAGS) -c -o i_string.o $(SRC_DIR)/i_string.c

clean:
	rm -rf $(DEPS) test
