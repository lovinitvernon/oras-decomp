// file: src/main/unsorted/t127F4.cpp
//! DllGts:0x000127F4 f_DllGts_000127F4
#include "types.h"
extern "C" void f_DllGts_0000CD4C(void*, void*, u32, void*, u32, u32);
extern "C" u32 f_DllGts_000127F4(u8* self) {
    u8* p = *reinterpret_cast<u8**>(self + 0x10);
    f_DllGts_0000CD4C(*reinterpret_cast<void**>(self + 0x24), self + 0x28, 1, p + 0x250, *reinterpret_cast<u32*>(p + 0x1f8), 0);
    return 0xc;
}
