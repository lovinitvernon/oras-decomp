// Moves: Aromatherapy, Heal Bell
#include "types.h"

u32 f_DllBattle_00071668(u32 arg);
void f_DllBattle_0006B618(u32 key, u32 val);

// when f_DllBattle_00071668(3) == pokeId, posts (0x53, 1) via f_DllBattle_0006B618
//! DllBattle:0x000C52D4 f_DllBattle_000C52D4
void f_DllBattle_000C52D4(void*, void*, u32 pokeId) {
    if (f_DllBattle_00071668(3) == pokeId) {
        f_DllBattle_0006B618(0x53, 1);
    }
}
