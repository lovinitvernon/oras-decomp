#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.


// whether the value is under 12
//! DllBattle:0x0004F9DC f_DllBattle_0004F9DC
bool f_DllBattle_0004F9DC(u32 value) {
    if (value >= 12) return false;
    return true;
}
