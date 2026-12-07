#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.


// whether its third argument is 4 and its fifth 0x6A
//! DllBattle:0x000CDEFC f_DllBattle_000CDEFC
bool f_DllBattle_000CDEFC(u32, u32, u32 kind, u32, u32 id) { return kind == 4 && id == 0x6A; }
