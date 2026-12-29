#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.


// a times b in 20.12 fixed point, rounded, and at least 1
//! DllBattle:0x000A7388 f_DllBattle_000A7388
u32 f_DllBattle_000A7388(u32 a, u32 b) {
    u32 product = a * b;
    u32 result = product >> 12;
    if ((product & 0xFFF) > 0x800) result++;
    if (result == 0) result = 1;
    return result;
}
