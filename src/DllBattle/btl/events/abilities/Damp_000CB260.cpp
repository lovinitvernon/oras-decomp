// Ability: Damp
#include "types.h"

u32 f_DllBattle_00071668(u32 arg);
void f_DllBattle_0004EEFC(void* self);

// when f_DllBattle_00071668(2) == pokeId, calls f_DllBattle_0004EEFC(self)
//! DllBattle:0x000CB260 f_DllBattle_000CB260
void f_DllBattle_000CB260(void* self, void*, u32 pokeId) {
    if (f_DllBattle_00071668(2) == pokeId) {
        f_DllBattle_0004EEFC(self);
    }
}
