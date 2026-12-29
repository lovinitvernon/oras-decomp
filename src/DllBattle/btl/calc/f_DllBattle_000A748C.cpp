#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.


// the larger of two values
//! DllBattle:0x000A748C f_DllBattle_000A748C
s32 f_DllBattle_000A748C(s32 a, s32 b) { return a < b ? b : a; }
