// file: src/main/unsorted/t124BC.cpp
//! DllGts:0x000124BC f_DllGts_000124BC
#include "types.h"
extern "C" void f_DllGts_0000CD4C(void*, void*, u32, void*, u32, u32);
extern "C" u32 f_DllGts_000124BC(u8* self) {
    u8* p = *reinterpret_cast<u8**>(self + 0x10);
    f_DllGts_0000CD4C(*reinterpret_cast<void**>(self + 0x24), self + 0x28, 4, 0, *reinterpret_cast<u8*>(p + 0x203), 0);
    return 4;
}
