// Item: Kebia Berry
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

void f_DllBattle_000508BC(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);

// calls f_DllBattle_000508BC with its four arguments, 3 and 0
//! DllBattle:0x000AF29C f_DllBattle_000AF29C
void f_DllBattle_000AF29C(u32 a, u32 b, u32 c, u32 d) { f_DllBattle_000508BC(a, b, c, d, 3, 0); }
