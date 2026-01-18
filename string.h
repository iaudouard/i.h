#include <stdint.h>

typedef uint8_t u8;
typedef uint64_t u64;

// Macro to create `string8` from a string literal.
#define STR8_LIT(s) (string8){ (u8 *)s, sizeof(s)-1 }

typedef struct {
  u8 *str;  
  u64 size;
} string8;
