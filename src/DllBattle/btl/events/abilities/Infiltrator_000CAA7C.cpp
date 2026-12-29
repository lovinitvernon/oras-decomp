// Ability: Infiltrator
#include "types.h"

u32 f_DllBattle_00071668(u32 arg);
void f_DllBattle_0004EEFC(void* self);

// when f_DllBattle_00071668(2) == pokeId, calls f_DllBattle_0004EEFC(self)
//! DllBattle:0x000CAA7C f_DllBattle_000CAA7C
void f_DllBattle_000CAA7C(void* self, void*, u32 pokeId) {
    if (f_DllBattle_00071668(2) == pokeId) {
        f_DllBattle_0004EEFC(self);
    }
}
