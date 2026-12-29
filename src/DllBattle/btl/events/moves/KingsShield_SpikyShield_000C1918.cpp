// Moves: King’s Shield, Spiky Shield
#include "types.h"

// A battle event handler: when the event has the value 0x1F, passes its argument on. All names are
// guesses.

u32 f_DllBattle_00071668(u32);
void f_DllBattle_00051108(void*);

//! DllBattle:0x000C1918 f_DllBattle_000C1918
void f_DllBattle_000C1918(void* a0) {
    if (f_DllBattle_00071668(2) == 0x1F) {
        f_DllBattle_00051108(a0);
    }
}
