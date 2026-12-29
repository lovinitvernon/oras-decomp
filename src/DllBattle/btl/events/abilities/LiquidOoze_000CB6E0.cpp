// Ability: Liquid Ooze
#include "types.h"

u32 f_DllBattle_00071668(u32 arg);
void f_DllBattle_0005063C(void* self);

// when f_DllBattle_00071668(2) == pokeId, calls f_DllBattle_0005063C(self)
//! DllBattle:0x000CB6E0 f_DllBattle_000CB6E0
void f_DllBattle_000CB6E0(void* self, void*, u32 pokeId) {
    if (f_DllBattle_00071668(2) == pokeId) {
        f_DllBattle_0005063C(self);
    }
}
