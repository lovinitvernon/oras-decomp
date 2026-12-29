#include "DllBattle/BattlePokemon.h"
#include "types.h"

// A call, unless a test of the byte at 0x19 says yes. All names are guesses.

u32 f_DllBattle_0008226C(u32, u32);
void f_DllBattle_0006D63C(BattlePokemon*);

//! DllBattle:0x000C5D6C f_DllBattle_000C5D6C
void f_DllBattle_000C5D6C(BattlePokemon* self) {
    if (f_DllBattle_0008226C(self->id, 4) == 0) {
        f_DllBattle_0006D63C(self);
    }
}
