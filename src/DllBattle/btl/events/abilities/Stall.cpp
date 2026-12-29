// Ability: Stall
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

extern const u8 data_DllBattle_000DD3F4[];

// a constant table, and 0x70001 through its argument
//! DllBattle:0x000CA43C f_DllBattle_000CA43C
const u8* f_DllBattle_000CA43C(u32* value) {
    *value = 0x70001;
    return data_DllBattle_000DD3F4;
}
