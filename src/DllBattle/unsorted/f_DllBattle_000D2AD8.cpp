// file: src/main/unsorted/f_DllBattle_000D2AD8.cpp
#include "types.h"
extern "C" bool f_DllBattle_000D102C(u32);
//! DllBattle:0x000D2AD8 f_DllBattle_000D2AD8
extern "C" bool f_DllBattle_000D2AD8(u8 *a0, u32 a1)
{
    if (*(u32 *)(a0 + 0xc) != 0) {
        return f_DllBattle_000D102C(*(u32 *)(a0 + 0xc));
    }
    return a1 == 0;
}
