// Move: Helping Hand
#include "types.h"

u32 f_DllBattle_00071668(u32 arg);
void f_DllBattle_00051108(void* self);

// when f_DllBattle_00071668(2) == pokeId, calls f_DllBattle_00051108(self)
//! DllBattle:0x000C3308 f_DllBattle_000C3308
void f_DllBattle_000C3308(void* self, void*, u32 pokeId) {
    if (f_DllBattle_00071668(2) == pokeId) {
        f_DllBattle_00051108(self);
    }
}
