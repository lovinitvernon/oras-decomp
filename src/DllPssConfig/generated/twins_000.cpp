// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 f_DllPssConfig_000002B8(u32, u32);

//! DllPssConfig:0x00000A88 f_DllPssConfig_00000A88
u32 f_DllPssConfig_00000A88(u8 *a0, u32 a1)
{
    f_DllPssConfig_000002B8((u32)(((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 112) + 20) + 28)) + 73728) + 2464), (a1 ^ 1));
    *(u8 *)((u8 *)*(u32 *)(a0 + 36) + 13) = (u8)1;
    return 1;
}

