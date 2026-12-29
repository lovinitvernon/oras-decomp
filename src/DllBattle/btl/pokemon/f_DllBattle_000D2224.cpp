#include "DllBattle/BattlePokemon.h"
#include "types.h"

// the species the pokemon is at the moment: the one it copied while it is transformed
//! DllBattle:0x000D2224 f_DllBattle_000D2224
extern "C" u16 f_DllBattle_000D2224(const BattlePokemon* pokemon) {
    return pokemon->isTransformed ? pokemon->currentSpecies : pokemon->species;
}
