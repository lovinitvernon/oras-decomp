#include "DllBattle/BattlePokemon.h"
#include "types.h"

// whether the pokemon has this move at the moment
//! DllBattle:0x000D20CC f_DllBattle_000D20CC
extern "C" bool f_DllBattle_000D20CC(const BattlePokemon* pokemon, u16 move) {
    return pokemon->moves[0].now.move == move || pokemon->moves[1].now.move == move ||
           pokemon->moves[2].now.move == move || pokemon->moves[3].now.move == move;
}
