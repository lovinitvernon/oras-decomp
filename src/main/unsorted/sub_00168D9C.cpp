#include "types.h"

// Copies a name out of a part of the Pokemon data, between two calls that open and close the data. All
// names are guesses.

extern "C" {
void sub_00168E3C(void*);
void* sub_0016BC7C(void*, u32);
void sub_0014E1A8(void*, void*);
void sub_00168DCC(void*);
}

//! 0x00168D9C sub_00168D9C
extern "C" void sub_00168D9C(void* pokemon, void* name) {
    sub_00168E3C(pokemon);
    sub_0014E1A8(sub_0016BC7C(pokemon, 1), name);
    sub_00168DCC(pokemon);
}
