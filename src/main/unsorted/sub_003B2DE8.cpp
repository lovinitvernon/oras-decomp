// file: src/main/unsorted/sub_003B2DE8.cpp
// file: src/main/unsorted/sub_003B2DE8__0x003B2DE8.cpp
// The same shape as 0x003B2E4C with other constants or offsets; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x003B2DE8 sub_003B2DE8
extern "C" void sub_00168E3C(void* pokemon);
extern "C" u8* sub_0016BCFC(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" void sub_003B2DE8(void* pokemon, u8 value) {
    sub_00168E3C(pokemon);
    sub_0016BCFC(pokemon, 1)[0x1B] = value;
    sub_00168DCC(pokemon);
}
