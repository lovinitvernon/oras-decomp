// file: src/DllBattle/btl/events/items/PersimBerry_00050B7C.cpp
// Item: Persim Berry
#include "types.h"

u32 f_DllBattle_00050B84(u32, u32, u32, u32);

// tail call into the next function with a fixed fourth argument (6); the linker dropped the branch
//! DllBattle:0x00050B7C f_DllBattle_00050B7C
void f_DllBattle_00050B7C(u32 a0, u32 a1, u32 a2)
{
    f_DllBattle_00050B84(a0, a1, a2, (u32)6);
}
