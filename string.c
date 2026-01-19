#include "string.h"

string8
str8_from_cstr(char *cstr) {
  u8 *start = (u8 *)cstr;
  u8 *end = (u8 *)cstr;
  u64 i = 0;
  // deref to check if ptr val is null terminator
  while (*(end++) && i++ != CSTR_MAXLEN);
  return (string8){ .str = start, .size = i };
}

void
str8_to_cstr(char *dest, string8 src) {
  memcpy(dest, src.str, src.size);
  dest[src.size] = '\0';
}
