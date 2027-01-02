// file: src/main/unsorted/bt_94E30.cpp
#include "types.h"

extern "C" void sub_00001708(u32 a0, u32 a1);
extern "C" void sub_000584D4(u32 a0, u32 a1);
extern "C" void sub_00001BC8(u32 a0, u32 a1);
extern "C" u8 data_DllBattle_000D8E6C[];

//! DllBattle:0x00094E30 sub_00094E30
void sub_00094E30(u8* a0) {
    sub_00001708(*(u32*)(a0 + 0x11c), 1);
    sub_000584D4(*(u32*)(a0 + 0x110), *(u32*)(data_DllBattle_000D8E6C + 0x18));
    sub_00001BC8(*(u32*)(a0 + 0x118), 1);
}
