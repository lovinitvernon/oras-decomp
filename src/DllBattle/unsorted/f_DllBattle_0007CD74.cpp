#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.


// the low 6 bits of the value moved up by 3, with the low 2 bits set
//! DllBattle:0x0007CD74 f_DllBattle_0007CD74
u32 f_DllBattle_0007CD74(u32 value) { return ((value << 3) & 0x1F8) | 3; }
