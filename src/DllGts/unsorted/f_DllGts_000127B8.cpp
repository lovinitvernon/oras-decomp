// file: src/main/unsorted/t127B8.cpp
//! DllGts:0x000127B8 f_DllGts_000127B8
#include "types.h"
extern "C" void f_DllGts_0000CD4C(void*, void*, u32, void*, u32, u32);
extern "C" u32 f_DllGts_000127B8(u8* self) {
    u8* p = *reinterpret_cast<u8**>(self + 0x10);
    f_DllGts_0000CD4C(*reinterpret_cast<void**>(self + 0x24), self + 0x28, 0, p + 0x250, *reinterpret_cast<u32*>(p + 0x1f4), 0);
    return 4;
}
