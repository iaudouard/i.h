#include <stdint.h>

typedef uint8_t u8;
typedef uint64_t u64;

// Macro to create `string8` from a string literal.
#define STR8_LIT(s) (string8){ (u8 *)s, sizeof(s)-1 }
#define CSTR_MAXLEN 10e9

typedef struct {
  u8 *str;  
  u64 size;
} string8;

string8 str8_from_cstr(char *);
char *str8_to_cstr(string8);
