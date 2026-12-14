// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllTradeDemo_0000119C(u32);

//! DllTradeDemo:0x000018AC f_DllTradeDemo_000018AC
u32 f_DllTradeDemo_000018AC(u8 *a0)
{
    if (*(u32 *)((u8 *)*(u32 *)(a0 + 36) + 24) == 0) {
        return *(u32 *)((u8 *)*(u32 *)(a0 + 36) + 24);
    }
    return f_DllTradeDemo_0000119C(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 36) + 24)));
}

//! DllTradeDemo:0x00001A6C f_DllTradeDemo_00001A6C
void f_DllTradeDemo_00001A6C()
{
}

