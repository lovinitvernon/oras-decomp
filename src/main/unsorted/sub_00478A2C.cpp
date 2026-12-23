#include "types.h"

// raises the level of the selected pokemon by 1 below 50, and says whether its count has just run out. All names are guesses.

extern "C" {
u8 sub_004C5018(void*);
u8 sub_004D3628(void*);
void sub_0014EA9C(u32, u32, u32);
void* sub_003B63DC(void*, u8);
u32 sub_004D249C(void*);
void sub_003B3B78(void*, u8);
u8 sub_004D2458(void*);
void sub_003B5738(void*, u8);
}

//! 0x00478A2C sub_00478A2C
extern "C" bool sub_00478A2C(void* object) {
    u8 size = sub_004C5018(object);
    u8 index = sub_004D3628(object);
    if (size == 0) {
        return false;
    }
    if (index >= size) {
        sub_0014EA9C(0, 0, 0);
        return false;
    }
    void* pokemon = sub_003B63DC(object, index);
    u32 level = sub_004D249C(pokemon);
    if (level < 0x32) {
        sub_003B3B78(pokemon, level + 1);
    }
    u8 now = sub_004D2458(pokemon);
    u8 left = now;
    if (now != 0) {
        now = left - 1;
        sub_003B5738(pokemon, now);
    }
    return left != 0 && now == 0;
}
