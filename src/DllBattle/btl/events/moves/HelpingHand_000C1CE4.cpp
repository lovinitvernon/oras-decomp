// Move: Helping Hand
#include "types.h"

// A battle event handler: when the event is for this Pokemon, multiplies a value (0x1800: 1.5). All
// names are guesses.

u32 f_DllBattle_00071668(u32);
void f_DllBattle_00050DC0(u32, u32);

//! DllBattle:0x000C1CE4 f_DllBattle_000C1CE4
void f_DllBattle_000C1CE4(void*, void*, void*, const u32* a3) {
    if (f_DllBattle_00071668(3) == *a3) {
        f_DllBattle_00050DC0(0x32, 0x1800);
    }
}
