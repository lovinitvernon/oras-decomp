#include "types.h"

// sets a text of a pokemon between its lock and unlock. All names are guesses.

extern "C" {
void sub_00168E3C(void*);
void* sub_0016BCFC(void*, u32);
void sub_0014E1A8(void*, void*);
void sub_00168DCC(void*);
}

//! 0x003B2ADC sub_003B2ADC
extern "C" void sub_003B2ADC(void* pokemon, void* name) {
    sub_00168E3C(pokemon);
    sub_0014E1A8(sub_0016BCFC(pokemon, 1), name);
    sub_00168DCC(pokemon);
}
