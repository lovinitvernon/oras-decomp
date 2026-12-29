// file: src/DllBattle/btl/events/abilities/f_DllBattle_000C5D98.cpp
#include "DllBattle/BattlePokemon.h"
#include "types.h"

// Passes the id of a pokemon (the byte at +0x19, a getter the linker wrote over its call) and 4 on (names are guesses).

u8 f_DllBattle_0007CA20(const BattlePokemon* pokemon);
void f_DllBattle_00086870(u32 a, u32 b);

//! DllBattle:0x000C5D98 f_DllBattle_000C5D98
void f_DllBattle_000C5D98(const BattlePokemon* pokemon) {
    f_DllBattle_00086870(f_DllBattle_0007CA20(pokemon), 4);
}
