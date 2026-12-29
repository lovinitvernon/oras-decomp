#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.


// the value shifted up by 9 with the low bit set
//! DllBattle:0x000502EC f_DllBattle_000502EC
u32 f_DllBattle_000502EC(u32 value) { return (value << 9) | 1; }
