// file: src/main/unsorted/bt_A16A4.cpp
#include "types.h"

extern "C" void sub_000A16AC(u32 x);

//! DllBattle:0x000A16A4 sub_000A16A4
void sub_000A16A4(u8* a0) {
    sub_000A16AC(*(u32*)(a0 + 0x1f8));
}
