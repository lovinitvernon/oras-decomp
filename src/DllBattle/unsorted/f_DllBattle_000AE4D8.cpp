// file: src/main/unsorted/bt_AE4D8.cpp
#include "types.h"

extern "C" u32 sub_00062210(u32 a0, u32 a1);
extern "C" u32 sub_000AE4F4(u32 a0, u32 a1);

//! DllBattle:0x000AE4D8 sub_000AE4D8
u32 sub_000AE4D8(u32 a0, u32* a1) {
    return sub_000AE4F4(3, sub_00062210(a0, *a1));
}
