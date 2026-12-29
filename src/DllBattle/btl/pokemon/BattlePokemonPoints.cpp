#include "DllBattle/BattleCommander.h"

// Takes points away from a move of a pokemon, and from its own move where that is the same one (all names are guesses).

//! DllBattle:0x0007B158 f_DllBattle_0007B158 set=fpreg
extern "C" void f_DllBattle_0007B158(Unk_BattlePokemon* pokemon, u8 slot, u8 amount) {
    if (slot >= pokemon->unk_152) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (pokemon->moves[slot].now.points >= amount) {
        pokemon->moves[slot].now.points -= amount;
    } else {
        pokemon->moves[slot].now.points = 0;
    }
    if (pokemon->moves[slot].unk_C[0] != 0) {
        pokemon->moves[slot].own.points = pokemon->moves[slot].now.points;
        f_DllBattle_00000488(pokemon->unk_0, slot, pokemon->moves[slot].now.points);
    }
}
