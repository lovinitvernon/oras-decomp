#include "types.h"

// Copies a name out of a part of the Pokemon data, between two calls that open and close the data. All
// names are guesses.

extern "C" {
void sub_00168E3C(void*);
void* sub_00176E84(void*, u32);
void sub_0014E1A8(void*, void*);
void sub_00168DCC(void*);
}

//! 0x003B3558 sub_003B3558
extern "C" void sub_003B3558(void* pokemon, void* name) {
    sub_00168E3C(pokemon);
    sub_0014E1A8(sub_00176E84(pokemon, 1), name);
    sub_00168DCC(pokemon);
}
