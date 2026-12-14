// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 f_DllTrialHouseResult_00000180(u32);

//! DllTrialHouseResult:0x000004C8 f_DllTrialHouseResult_000004C8
u32 f_DllTrialHouseResult_000004C8(u8 *a0)
{
    u32 v0 = f_DllTrialHouseResult_00000180((u32)a0);
    return (v0 != 0 ? *(u32 *)(a0 + 0x1C) : 2);
}

