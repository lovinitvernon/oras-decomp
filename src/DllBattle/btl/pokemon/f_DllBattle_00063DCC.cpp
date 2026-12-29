#include "DllBattle/BattlePokemon.h"
#include "types.h"

extern "C" u32 f_DllBattle_0007A934(const BattlePokemon* pokemon, u32 question);

// whether the pokemon has no health left
//! DllBattle:0x00063DCC f_DllBattle_00063DCC
extern "C" bool f_DllBattle_00063DCC(const BattlePokemon* pokemon) {
    return f_DllBattle_0007A934(pokemon, VALUE_HEALTH) == 0;
}
