// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllFieldEventContactEncount_000001E8(u32);
u32 f_DllFieldEventContactEncount_000001F0(u32);
u32 f_DllFieldEventContactEncount_000002D0();

//! DllFieldEventContactEncount:0x000002F0 f_DllFieldEventContactEncount_000002F0
u32 f_DllFieldEventContactEncount_000002F0(u8 *a0)
{
    if (*(u32 *)(a0 + 80) == 0) {
        return *(u32 *)(a0 + 80);
    }
    u32 v0 = f_DllFieldEventContactEncount_000001E8(*(u32 *)(a0 + 80));
    f_DllFieldEventContactEncount_000001F0(v0);
    *(u32 *)(a0 + 80) = 0;
    return 0;
}

//! DllFieldEventContactEncount:0x00000318 f_DllFieldEventContactEncount_00000318
void f_DllFieldEventContactEncount_00000318()
{
}

//! DllFieldEventContactEncount:0x00000624 f_DllFieldEventContactEncount_00000624
void f_DllFieldEventContactEncount_00000624()
{
    f_DllFieldEventContactEncount_000002D0();
}

