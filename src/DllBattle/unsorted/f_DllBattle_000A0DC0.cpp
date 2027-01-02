// file: src/main/unsorted/bt_A0DC0.cpp
#include "types.h"

extern "C" void sub_00001708(u32 a0, u32 a1);
extern "C" void sub_000584D4(u32 a0, u32 a1);
extern "C" void sub_00001BC8(u32 a0, u32 a1);
extern "C" u8 data_DllBattle_000D83B0[];

//! DllBattle:0x000A0DC0 sub_000A0DC0
void sub_000A0DC0(u8* a0) {
    sub_00001708(*(u32*)(a0 + 0xf4), 0);
    sub_000584D4(*(u32*)(a0 + 0xe8), *(u32*)(data_DllBattle_000D83B0 + 8));
    sub_00001BC8(*(u32*)(a0 + 0xf0), 0);
}
