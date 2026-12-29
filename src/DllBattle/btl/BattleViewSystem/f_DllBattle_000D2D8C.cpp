// file: src/DllBattle/btl/BattleViewSystem/f_DllBattle_000D2D8C.cpp
#include "types.h"

u32 f_DllBattle_000D1448(u32, u8);
u32 f_DllBattle_0005B8D4(u32, u32);

// btl::BattleViewSystem vf19
//! DllBattle:0x000D2D8C f_DllBattle_000D2D8C
u32 f_DllBattle_000D2D8C(u8 *self, u32 a1)
{
    u32 r = f_DllBattle_000D1448(*(u32 *)(self + 0xC), a1);
    return f_DllBattle_0005B8D4(*(u32 *)(self + 0x14), r);
}
