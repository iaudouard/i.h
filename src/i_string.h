#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include "i_base.h"

// Macro to create `string8` from a string literal.
// e.g. `string8 s = STR8_LIT("test");`
// If not an literal see `str8_from_cstr`.
#define STR8_LIT(s) (string8){ (u8 *)s, sizeof(s)-1 }
#define CSTR_MAXLEN 10e9

typedef struct {
  u8 *str;  
  u64 size;
} string8;

string8 str8_from_cstr(char * src);
void str8_to_cstr(char *dest, string8 src);

bool str8_equals(string8 s1, string8 s2);
