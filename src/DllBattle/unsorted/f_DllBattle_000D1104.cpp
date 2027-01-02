// file: src/main/unsorted/bt_D1104b.cpp
#include "types.h"

extern "C" void sub_000003A8(u32 a0, u32 a1, u32 a2);

//! DllBattle:0x000D1104 sub_000D1104
u32 sub_000D1104(u8* a0, u32 i) {
    if (i < 4) {
        return a0[i + 0x84] != 0;
    }
    sub_000003A8(0, 0, 0);
    return 1;
}
