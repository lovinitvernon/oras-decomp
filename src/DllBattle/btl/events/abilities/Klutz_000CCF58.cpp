// Ability: Klutz
#include "types.h"

u32 f_DllBattle_00071668(u32 arg);
void f_DllBattle_0004EEFC(void* self);

// when f_DllBattle_00071668(2) == pokeId, calls f_DllBattle_0004EEFC(self)
//! DllBattle:0x000CCF58 f_DllBattle_000CCF58
void f_DllBattle_000CCF58(void* self, void*, u32 pokeId) {
    if (f_DllBattle_00071668(2) == pokeId) {
        f_DllBattle_0004EEFC(self);
    }
}
