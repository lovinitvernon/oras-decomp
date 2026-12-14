// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllStrInput_00006294(u32);

//! DllStrInput:0x00006284 f_DllStrInput_00006284
u32 f_DllStrInput_00006284(u32 a0)
{
    f_DllStrInput_00006294(a0);
    return 1;
}

//! DllStrInput:0x00006958 f_DllStrInput_00006958
void f_DllStrInput_00006958()
{
}

//! DllStrInput:0x000069D0 f_DllStrInput_000069D0
u32 f_DllStrInput_000069D0(u8 *a0)
{
    return (*(u8 *)((u8 *)*(u32 *)(a0 + 40) + 16) != 0 ? 1 : *(u8 *)((u8 *)*(u32 *)(a0 + 40) + 16));
}

