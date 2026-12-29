// Move: Magic Coat
#include "types.h"

u32 f_DllBattle_00071668(u32 arg);
void f_DllBattle_00051108(void* self);

// when f_DllBattle_00071668(2) == pokeId, calls f_DllBattle_00051108(self)
//! DllBattle:0x000C38D8 f_DllBattle_000C38D8
void f_DllBattle_000C38D8(void* self, void*, u32 pokeId) {
    if (f_DllBattle_00071668(2) == pokeId) {
        f_DllBattle_00051108(self);
    }
}
