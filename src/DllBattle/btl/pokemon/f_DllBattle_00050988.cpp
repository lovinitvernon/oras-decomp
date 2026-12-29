// file: src/DllBattle/btl/pokemon/f_DllBattle_00050988.cpp
// Whether a flag of the pokemon is set that lasts until it leaves (BattleStateFlag).
#include "DllBattle/BattlePokemon.h"
#include "types.h"
//! DllBattle:0x00050988 f_DllBattle_00050988
static bool Test(u32 byte, const u8* bits, u32 bit) { u8 mask = 1 << bit; return (bits[byte] & mask) != 0; }
extern "C" bool f_DllBattle_00050988(const BattlePokemon* me, u32 index) {
    return Test(index >> 3, me->stateFlags, index & 7);
}
