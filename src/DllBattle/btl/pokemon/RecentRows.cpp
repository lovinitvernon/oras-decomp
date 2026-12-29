#include "DllBattle/BattlePokemon.h"
#include "types.h"

// Remembers a hit that the pokemon took, the last six of a turn.

//! DllBattle:0x00075FD0 f_DllBattle_00075FD0 set=fpreg
extern "C" void f_DllBattle_00075FD0(BattlePokemon* pokemon, const BattleHit* hit) {
    u8 row = pokemon->hitRow;
    u32 count = pokemon->hitCounts[row];
    if (count == 6) {
        for (u32 i = 0; i < 5; i++) {
            pokemon->hits[row][i] = pokemon->hits[row][i + 1];
        }
        count = 5;
    }
    pokemon->hits[row][count] = *hit;
    if (pokemon->hitCounts[row] < 6) {
        pokemon->hitCounts[row]++;
    }
}
