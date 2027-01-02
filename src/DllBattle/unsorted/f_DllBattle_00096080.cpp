// file: src/main/unsorted/bt_96080.cpp
#include "types.h"

extern "C" void sub_00001708(u32 a0, u32 a1);
extern "C" void sub_000584D4(u32 a0, u32 a1);
extern "C" void sub_00001BC8(u32 a0, u32 a1);
extern "C" u8 data_DllBattle_000D809C[];

//! DllBattle:0x00096080 sub_00096080
void sub_00096080(u8* a0) {
    sub_00001708(*(u32*)(a0 + 0xe4), 1);
    sub_000584D4(*(u32*)(a0 + 0xd8), *(u32*)(data_DllBattle_000D809C + 0x20));
    sub_00001BC8(*(u32*)(a0 + 0xe0), 1);
}
