#include <inttypes.h>
#include <stdio.h>
#include "string.h"

int
main(void) {
  string8 hello = STR8_LIT("hello");
  printf("INFO: got size %"PRIu64, hello.size);
}
