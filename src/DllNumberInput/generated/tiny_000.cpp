// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllNumberInput_00000B48(u32);

//! DllNumberInput:0x000013D0 f_DllNumberInput_000013D0
u32 f_DllNumberInput_000013D0(u8 *a0)
{
    u32 v0 = f_DllNumberInput_00000B48((u32)a0);
    return (v0 != 0 ? *(u32 *)(a0 + 16) : 1);
}

//! DllNumberInput:0x00001A70 f_DllNumberInput_00001A70
void f_DllNumberInput_00001A70()
{
}

