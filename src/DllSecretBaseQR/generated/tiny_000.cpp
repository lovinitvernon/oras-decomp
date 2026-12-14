// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllSecretBaseQR_00000190();
u32 f_DllSecretBaseQR_00000DAC(u8 *);
u32 f_DllSecretBaseQR_00000508(u32, u32, u32, u32);

//! DllSecretBaseQR:0x00000740 f_DllSecretBaseQR_00000740
void f_DllSecretBaseQR_00000740()
{
    f_DllSecretBaseQR_00000190();
}

//! DllSecretBaseQR:0x00000744 f_DllSecretBaseQR_00000744
void f_DllSecretBaseQR_00000744()
{
}

//! DllSecretBaseQR:0x00000750 f_DllSecretBaseQR_00000750
void f_DllSecretBaseQR_00000750()
{
}

//! DllSecretBaseQR:0x00000754 f_DllSecretBaseQR_00000754
void f_DllSecretBaseQR_00000754()
{
}

//! DllSecretBaseQR:0x00000758 f_DllSecretBaseQR_00000758
void f_DllSecretBaseQR_00000758()
{
}

//! DllSecretBaseQR:0x0000075C f_DllSecretBaseQR_0000075C
void f_DllSecretBaseQR_0000075C()
{
}

//! DllSecretBaseQR:0x00000760 f_DllSecretBaseQR_00000760
void f_DllSecretBaseQR_00000760()
{
}

//! DllSecretBaseQR:0x00000DA4 f_DllSecretBaseQR_00000DA4
void f_DllSecretBaseQR_00000DA4(u8 *a0)
{
    f_DllSecretBaseQR_00000DAC((a0 - 32));
}

//! DllSecretBaseQR:0x0000166C f_DllSecretBaseQR_0000166C
u32 f_DllSecretBaseQR_0000166C(u8 *a0)
{
    if (*(u8 *)(a0 + 89) != 0x14) {
        return 1;
    }
    if (*(u8 *)(a0 + 184) == 0) {
        *(u8 *)(a0 + 184) = (u8)1;
    }
    return 0;
}

//! DllSecretBaseQR:0x00002C70 f_DllSecretBaseQR_00002C70
u32 f_DllSecretBaseQR_00002C70(u8 *a0)
{
    if (*(u32 *)(a0 + 192) == 0) {
        return *(u8 *)(a0 + 185);
    }
    return (*(u32 *)(a0 + 192) == 1 ? *(u8 *)(a0 + 186) : 0x13);
}

//! DllSecretBaseQR:0x00002CE8 f_DllSecretBaseQR_00002CE8
u32 f_DllSecretBaseQR_00002CE8(u8 *a0, u32 a1)
{
    if (a1 != 1) {
        return 1;
    }
    if (*(u8 *)(a0 + 184) == 0) {
        *(u8 *)(a0 + 184) = (u8)2;
    }
    return 0;
}

//! DllSecretBaseQR:0x00003040 f_DllSecretBaseQR_00003040
u32 f_DllSecretBaseQR_00003040(u8 *a0)
{
    *(u32 *)(a0 + 196) = 9;
    *(u8 *)(a0 + 200) = (u8)0x16;
    return 0x14;
}

//! DllSecretBaseQR:0x000032B8 f_DllSecretBaseQR_000032B8
u32 f_DllSecretBaseQR_000032B8(u8 *a0)
{
    f_DllSecretBaseQR_00000508((u32)2, (u32)0, (u32)8, (u32)0);
    *(u8 *)(a0 + 88) = (u8)1;
    return 0x16;
}

//! DllSecretBaseQR:0x00003E8C f_DllSecretBaseQR_00003E8C
void f_DllSecretBaseQR_00003E8C()
{
}

//! DllSecretBaseQR:0x00003E90 f_DllSecretBaseQR_00003E90
void f_DllSecretBaseQR_00003E90()
{
}

//! DllSecretBaseQR:0x00003E94 f_DllSecretBaseQR_00003E94
void f_DllSecretBaseQR_00003E94()
{
}

//! DllSecretBaseQR:0x00003E98 f_DllSecretBaseQR_00003E98
void f_DllSecretBaseQR_00003E98()
{
}

//! DllSecretBaseQR:0x00003E9C f_DllSecretBaseQR_00003E9C
void f_DllSecretBaseQR_00003E9C()
{
}

//! DllSecretBaseQR:0x00003EA0 f_DllSecretBaseQR_00003EA0
void f_DllSecretBaseQR_00003EA0()
{
}

//! DllSecretBaseQR:0x00003EA4 f_DllSecretBaseQR_00003EA4
void f_DllSecretBaseQR_00003EA4()
{
}

