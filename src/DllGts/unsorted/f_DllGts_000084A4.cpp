// file: src/main/unsorted/t84A4.cpp
//! DllGts:0x000084A4 f_DllGts_000084A4
#include "types.h"
extern "C" void f_DllGts_0000ED84(void*, void*, u32, void*, u32, u32);
extern "C" u32 f_DllGts_000084A4(u8* self) {
    u8* sel = *reinterpret_cast<u8**>(self + 0xc);
    f_DllGts_0000ED84(*reinterpret_cast<void**>(self + 0x20), self + 0x24, 1, sel + 0x250, *reinterpret_cast<u32*>(sel + 0x21c), 0);
    return 0xd;
}
