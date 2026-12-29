// Effect on the whole field: Gravity
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

void f_DllBattle_00050DC0(u32 a, u32 b);

// calls f_DllBattle_00050DC0 with 0x36 and 0x1AB8
//! DllBattle:0x000C5D5C f_DllBattle_000C5D5C
void f_DllBattle_000C5D5C() { f_DllBattle_00050DC0(0x36, 0x1AB8); }
