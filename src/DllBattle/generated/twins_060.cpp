// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 f_DllBattle_00071668(u32 arg);
void f_DllBattle_0004EEFC(void* self);

//! DllBattle:0x000C4790 f_DllBattle_000C4790
void f_DllBattle_000C4790(void* self, void*, u32 pokeId) {
    if (f_DllBattle_00071668(3) == pokeId) {
        f_DllBattle_0004EEFC(self);
    }
}

