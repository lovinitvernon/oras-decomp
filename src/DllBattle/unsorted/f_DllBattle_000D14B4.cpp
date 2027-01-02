// file: src/main/unsorted/bt_D14B4.cpp
#include "types.h"

extern "C" void sub_00000BE0(void* a0, u32 a1, u32 a2);

//! DllBattle:0x000D14B4 sub_000D14B4
void sub_000D14B4(u8* a0, u8* a1) {
    void* p = *(void**)(*(u8**)(a0 + 0x10) + 0x84);
    if (p != 0) {
        sub_00000BE0(p, *(u16*)(a1 + 0xc), 0);
    }
}
