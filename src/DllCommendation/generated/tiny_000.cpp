// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllCommendation_00000290(u32, u32, u32);
u32 f_DllCommendation_00000298(u32);

//! DllCommendation:0x00000500 f_DllCommendation_00000500
u32 f_DllCommendation_00000500(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 56)) + 36)))(*(u32 *)(a0 + 56));
    return v0;
}

//! DllCommendation:0x00000A94 f_DllCommendation_00000A94
bool f_DllCommendation_00000A94(u8 *a0, u32 a1)
{
    u32 v0 = f_DllCommendation_00000290(a1, (u32)0x30, (u32)0);
    if (v0 != 0) {
        *(u8 *)(a0 + 136) = (u8)1;
    }
    return (v0 == 0);
}

//! DllCommendation:0x00000AC0 f_DllCommendation_00000AC0
bool f_DllCommendation_00000AC0(u8 *a0, u32 a1)
{
    u32 v0 = f_DllCommendation_00000298(a1);
    if (v0 != 0) {
        *(u8 *)(a0 + 136) = (u8)1;
    }
    return (v0 == 0);
}

//! DllCommendation:0x0000117C f_DllCommendation_0000117C
void f_DllCommendation_0000117C()
{
}

//! DllCommendation:0x00001180 f_DllCommendation_00001180
void f_DllCommendation_00001180()
{
}

//! DllCommendation:0x00001184 f_DllCommendation_00001184
void f_DllCommendation_00001184()
{
}

//! DllCommendation:0x00001188 f_DllCommendation_00001188
void f_DllCommendation_00001188()
{
}

//! DllCommendation:0x0000118C f_DllCommendation_0000118C
void f_DllCommendation_0000118C()
{
}

