// file: src/DllBattle/btl/events/moves/Counter_0004F388.cpp
// Move: Counter
#include "types.h"

// passes its last three arguments on with 1 added; the linker dropped the tail call because the callee
// follows directly
u32 f_DllBattle_0004F39C(u32, u32, u32, u32);

//! DllBattle:0x0004F388 f_DllBattle_0004F388
void f_DllBattle_0004F388(u32 a0, u32 a1, u32 a2, u32 a3)
{
    f_DllBattle_0004F39C(a1, a2, a3, (u32)1);
}
