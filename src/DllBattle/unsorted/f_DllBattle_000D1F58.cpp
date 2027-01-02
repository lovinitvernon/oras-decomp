// file: src/main/unsorted/bt_D1F58.cpp
#include "types.h"
typedef unsigned long long u64;
//! DllBattle:0x000D1F58 sub_000D1F58
u64 sub_000D1F58(u8* a0, u32 i) {
    u8* p = a0 + i * 56;
    p = p + 0x800;
    p = p + 0x38;
    return *(u64*)(p + 0x28);
}
