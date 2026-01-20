#include "i_string.h"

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


bool
str8_equals(string8 s1, string8 s2) {
  if (s1.size != s2.size) return false;

  for (size_t i = 0; i < s1.size; i++) {
    if (s1.str[i] != s2.str[i]) return false;
  }

  return true;
}
