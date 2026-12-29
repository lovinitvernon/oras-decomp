// Items: Black Belt, Fist Plate
#include "types.h"

// Function names and parameter types are guesses.

extern u32 f_DllBattle_00071668(u8 key);
extern u32 f_DllBattle_00050B20(void* a0);
extern void f_DllBattle_00050DC0(u32 a0, u32 a1);

// when the event's mon is the one passed and key 0x16 reads 1, sends 0x32 with what
// f_DllBattle_00050B20 gives for a0
//! DllBattle:0x000AEF5C f_DllBattle_000AEF5C
void f_DllBattle_000AEF5C(void* a0, void* a1, u32 monId) {
    if (f_DllBattle_00071668(3) == monId && f_DllBattle_00071668(0x16) == 1) {
        f_DllBattle_00050DC0(0x32, f_DllBattle_00050B20(a0));
    }
}
