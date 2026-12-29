#include "DllBattle/BattleCommander.h"

// Takes points away from a move of a pokemon, and from its own move where that is the same one (all names are guesses).

//! DllBattle:0x0007B158 f_DllBattle_0007B158 set=fpreg
extern "C" void f_DllBattle_0007B158(BattlePokemon* pokemon, u8 slot, u8 amount) {
    if (slot >= pokemon->moveCount) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (pokemon->moves[slot].now.points >= amount) {
        pokemon->moves[slot].now.points -= amount;
    } else {
        pokemon->moves[slot].now.points = 0;
    }
    if (pokemon->moves[slot].isOwn != 0) {
        pokemon->moves[slot].own.points = pokemon->moves[slot].now.points;
        f_DllBattle_00000488(pokemon->savedPokemon, slot, pokemon->moves[slot].now.points);
    }
}
