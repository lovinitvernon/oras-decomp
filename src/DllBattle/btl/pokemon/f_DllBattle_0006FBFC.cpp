#include "DllBattle/BattlePokemon.h"
#include "types.h"

// the points left of one of the pokemon's moves, or 0 when it does not have the move
//! DllBattle:0x0006FBFC f_DllBattle_0006FBFC
extern "C" u8 f_DllBattle_0006FBFC(const BattlePokemon* pokemon, u16 move) {
    for (u32 i = 0; i < pokemon->moveCount; ++i) {
        if (pokemon->moves[i].now.move == move) {
            return pokemon->moves[i].now.points;
        }
    }
    return 0;
}
