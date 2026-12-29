// Item: Wise Glasses
#include "types.h"

// A battle event handler: when the event is for this Pokemon, multiplies a value by the ratio of
// f_DllBattle_00050B20. All names are guesses.

u32 f_DllBattle_00071668(u8);
u32 f_DllBattle_00050B20(void*);
void f_DllBattle_00050DC0(u32, u32);
u32 f_DllBattle_00000860(u16);

//! DllBattle:0x000B199C f_DllBattle_000B199C
void f_DllBattle_000B199C(void* a0, void* a1, u32 a2) {
    if (f_DllBattle_00071668(3) == a2 && f_DllBattle_00000860(f_DllBattle_00071668(0x12)) == 2) {
        f_DllBattle_00050DC0(0x32, f_DllBattle_00050B20(a0));
    }
}
