#include <inttypes.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include "i_base.h"
#include "i_string.h"

#define ASSERT(cond, msg) do \
  { \
    if (!(cond)) { \
      fprintf(stderr, "ERROR: %s\n", msg); \
      return false; \
    } \
  } while(0);

typedef bool (*test_func)(void);
typedef struct {
  test_func fn;
  char *label;
} test;

bool
test_size_simple(void) {
  string8 hello = STR8_LIT("world");
  ASSERT(hello.size == 5, "size mismatch");
  return true;
}

bool
test_from_cstr_simple(void) {
  char *hello = "world";
  string8 s = str8_from_cstr(hello);
  ASSERT(s.size == 5, "size mismatch");
  return true;
}

bool
test_to_cstr_simple(void) {
  string8 s = STR8_LIT("hello");
  char result[64];
  str8_to_cstr(result, s);
  ASSERT(!strcmp(result, "hello"), "wrong string");
  return true;
}

bool
test_equals_is_equal(void) {
  string8 s1 = STR8_LIT("hello");
  string8 s2 = STR8_LIT("hello");
  ASSERT(str8_equals(s1, s2), "should be equal");
  return true;
}

bool
test_equals_not_equal(void) {
  string8 s1 = STR8_LIT("hello");
  string8 s2 = STR8_LIT("hello1");
  ASSERT(!str8_equals(s1, s2), "should not be equal");
  return true;
}

bool
test_equals_from_cstr_is_equal(void) {
  char *cs = "hello";
  string8 s1 =  str8_from_cstr(cs);
  string8 s2 = STR8_LIT("hello");
  ASSERT(str8_equals(s1, s2), "should be equal");
  return true;
}

static const test tests[] = {
  { test_size_simple, "Test Size Simple" },
  { test_from_cstr_simple, "Test str8_from_cstr Simple" },
  { test_to_cstr_simple, "Test str8_to_cstr Simple" },
  { test_equals_is_equal, "Test str8_equals is Equal" },
  { test_equals_not_equal, "Test str8_equals not Equal" },
  { test_equals_from_cstr_is_equal, "Test str8_equals from cstr Equal" },
};

int
main(void) {
  int failures = 0;
  for (int i = 0; i < NELEMS(tests); i++) {
    // printf("=== RUNNING '%s' ===\n", tests[i].label);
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
