// file: src/main/unsorted/t_gift4720.cpp
#include "types.h"

//! DllGift:0x00004720 f_DllGift_00004720
// Field offsets, the constant and the import argument types are guesses.
extern "C" void f_DllGift_00004DB0(void* self, u32 state);
extern "C" void f_DllGift_00000530(void* src, u32 arg);

extern "C" void f_DllGift_00004720(void* self, s32* src) {
    f_DllGift_00004DB0(self, 5);
    *(u32*)((u8*)self + 0x14) = (u32)*src;
    s32 v = *src;
    if (v != (s32)0xE7E3FFFF) {
        v = (u32)v >> 31;
        if (v) {
            u8* k = *(u8**)((u8*)self + 0xC);
            f_DllGift_00000530(src, *(u32*)(k + 4));
            *(s32*)((u8*)self + 0x43C) = -1;
        }
    }
}
