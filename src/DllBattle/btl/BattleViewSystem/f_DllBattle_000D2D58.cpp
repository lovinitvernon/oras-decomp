// file: src/DllBattle/btl/BattleViewSystem/f_DllBattle_000D2D58.cpp
#include "types.h"

u32 f_DllBattle_000D102C(u32);
u32 f_DllBattle_000D1840(u32, u32);

// btl::BattleViewSystem vf23; +0xC is a sub-object pointer (guess)
//! DllBattle:0x000D2D58 f_DllBattle_000D2D58
u32 f_DllBattle_000D2D58(u8 *self, u32 a1)
{
    if (f_DllBattle_000D102C(*(u32 *)(self + 0xC)) != 0) {
        return 0;
    }
    return f_DllBattle_000D1840(*(u32 *)(self + 0xC), a1);
}
