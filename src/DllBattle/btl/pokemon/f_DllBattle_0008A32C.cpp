#include "DllBattle/BattlePokemon.h"
#include "types.h"

// the pokemon's number in the battle (f_DllBattle_0007CA20 is the same again)
//! DllBattle:0x0008A32C f_DllBattle_0008A32C
extern "C" u8 f_DllBattle_0008A32C(const BattlePokemon* pokemon) {
    return pokemon->id;
}
