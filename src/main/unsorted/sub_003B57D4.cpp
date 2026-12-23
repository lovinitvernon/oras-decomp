#include "types.h"

// raises the level of the selected pokemon by 5, up to 50, and takes 10 off another value. All names are guesses.

extern "C" {
u8 sub_004C5018(void*);
u8 sub_004D3628(void*);
void sub_0014EA9C(u32, u32, u32);
void* sub_003B63DC(void*, u8);
u32 sub_004D249C(void*);
void sub_003B3B78(void*, u8);
void sub_003B5854(void*, u32);
}

//! 0x003B57D4 sub_003B57D4
extern "C" void sub_003B57D4(void* object) {
    u8 size = sub_004C5018(object);
    u8 index = sub_004D3628(object);
    if (index >= size) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    void* pokemon = sub_003B63DC(object, index);
    u32 level = sub_004D249C(pokemon);
    if (level < 0x32) {
        u8 next = level + 5;
        if (next > 0x32) {
            next = 0x32;
        }
        sub_003B3B78(pokemon, next);
    }
    sub_003B5854(pokemon, 0xA);
}
