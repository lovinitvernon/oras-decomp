// file: src/main/unsorted/t_pssA04.cpp
#include "types.h"

//! DllPssConfig:0x00000A04 f_DllPssConfig_00000A04
extern "C" u32 f_DllPssConfig_00000288(void* view, u32 kind);
extern "C" void f_DllPssConfig_00000290(void* view, u32 kind, u32 value);
u32 f_DllPssConfig_00000A04(u8 *a0)
{
    u8 *p = (u8 *)(((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 112) + 20) + 28)) + 73728) + 2464);
    u32 v = f_DllPssConfig_00000288(p, 2);
    f_DllPssConfig_00000290(p, 2, (v ^ 1));
    *(u8 *)((u8 *)*(u32 *)(a0 + 36) + 13) = (u8)1;
    return 1;
}
