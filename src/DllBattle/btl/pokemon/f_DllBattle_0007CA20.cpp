#include "DllBattle/BattlePokemon.h"
#include "types.h"

// the pokemon's number in the battle
//! DllBattle:0x0007CA20 f_DllBattle_0007CA20
extern "C" u8 f_DllBattle_0007CA20(const BattlePokemon* pokemon) {
    return pokemon->id;
}
