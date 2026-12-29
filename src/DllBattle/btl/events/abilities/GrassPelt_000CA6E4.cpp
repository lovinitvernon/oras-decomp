// Ability: Grass Pelt
#include "types.h"

// A battle event handler: when the event is for this Pokemon, multiplies a value (0x1800: 1.5). All
// names are guesses.

u32 f_DllBattle_00071668(u8);
u32 f_DllBattle_00050B20(void*);
void f_DllBattle_00050DC0(u32, u32);
u32 f_DllBattle_0004F7EC(void*);

//! DllBattle:0x000CA6E4 f_DllBattle_000CA6E4
void f_DllBattle_000CA6E4(void* a0, void* a1, u32 a2) {
    if (f_DllBattle_00071668(4) == a2 && f_DllBattle_00071668(0x1B) == 1 && f_DllBattle_0004F7EC(a1) == 1) {
        f_DllBattle_00050DC0(0x36, 0x1800);
    }
}
