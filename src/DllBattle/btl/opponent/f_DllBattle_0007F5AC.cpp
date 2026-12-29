// tools/tiny.py's candidate, made to match by tools/local/permute.py (the call written in the
// comparison); signatures are guesses from the code.

#include "types.h"

u32 f_DllBattle_00000490(u32);

//! DllBattle:0x0007F5AC f_DllBattle_0007F5AC
u32 f_DllBattle_0007F5AC(u32 a0, u8 *a1)
{
    return f_DllBattle_00000490(0x100) != *(u32 *)a1;
}
