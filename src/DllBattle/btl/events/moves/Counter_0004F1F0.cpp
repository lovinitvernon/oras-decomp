// file: src/DllBattle/btl/events/moves/Counter_0004F1F0.cpp
// Move: Counter
#include "types.h"

// passes its last three arguments on with 1 added; the linker dropped the tail call because the callee
// follows directly
u32 f_DllBattle_0004F204(u32, u32, u32, u32);

//! DllBattle:0x0004F1F0 f_DllBattle_0004F1F0
void f_DllBattle_0004F1F0(u32 a0, u32 a1, u32 a2, u32 a3)
{
    f_DllBattle_0004F204(a1, a2, a3, (u32)1);
}
