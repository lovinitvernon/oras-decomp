// file: src/DllBattle/btl/pokemon/f_DllBattle_00050754.cpp
// Whether a flag of the pokemon's turn is set (BattleTurnFlag).
#include "DllBattle/BattlePokemon.h"
#include "types.h"

//! DllBattle:0x00050754 f_DllBattle_00050754
static bool Test(u32 byte, const u8* bits, u32 bit) { u8 mask = 1 << bit; return (bits[byte] & mask) != 0; }
extern "C" bool f_DllBattle_00050754(const BattlePokemon* me, u32 index) {
    return Test(index >> 3, me->turnFlags, index & 7);
}
