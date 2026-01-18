#include <inttypes.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include "string.h"

#define ASSERT(cond, msg) do \
  { \
    if (!(cond)) { \
      fprintf(stderr, "ERROR: %s\n", msg); \
      return false; \
    } \
  } while(0);

// Macro to get the number of elements in an array.
#define NELEMS(arr) (sizeof(arr)/sizeof((arr)[0]))

typedef bool (*test_func)(void);
typedef struct {
  test_func fn;
  char *label;
} test;

bool
test_size_simple(void) {
  const int SIZE = 5;
  string8 hello = STR8_LIT("hello");
  ASSERT(hello.size == SIZE, "size mismatch");
  return true;
}

static const test tests[] = {
  { test_size_simple, "Test Size Simple" },
};

int
main(void) {

  int failures = 0;
  for (int i = 0; i < NELEMS(tests); i++) {
    printf("=== RUNNING '%s' ===\n", tests[i].label);
    if (!tests[i].fn()) {
      failures++;
      printf("=== FAILED '%s' ===\n", tests[i].label);
    } else {
      printf("=== PASSED '%s' ===\n", tests[i].label);
    }
  }

  if (failures == 0) {
    printf("=== PASSED ALL TESTS ===\n");
  } else {
    printf("=== FAILED %d TESTS ===\n", failures);
  }
}
