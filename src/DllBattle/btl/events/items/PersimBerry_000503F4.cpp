// file: src/DllBattle/btl/events/items/PersimBerry_000503F4.cpp
// Item: Persim Berry
#include "types.h"

// passes its arguments on with 6 as the fourth; the linker dropped the tail call because the callee
// follows directly
u32 f_DllBattle_000503FC(u32, u32, u32, u32);

//! DllBattle:0x000503F4 f_DllBattle_000503F4
void f_DllBattle_000503F4(u32 a0, u32 a1, u32 a2)
{
    f_DllBattle_000503FC(a0, a1, a2, (u32)6);
}
