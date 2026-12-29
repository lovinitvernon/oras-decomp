#include "DllBattle/BattlePokemon.h"
#include "types.h"

// the own move of the pokemon in one of its four places
//! DllBattle:0x00056AF4 f_DllBattle_00056AF4
extern "C" u16 f_DllBattle_00056AF4(const BattlePokemon* pokemon, s32 slot) {
    return pokemon->moves[slot].own.move;
}
