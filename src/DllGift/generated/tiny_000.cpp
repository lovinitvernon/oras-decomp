// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllGift_00001398(u8 *);
u32 f_DllGift_00002444(u8 *);
u32 f_DllGift_000001B0();
u32 f_DllGift_00000380(u32, u32);
u32 f_DllGift_00000360(u32, u32);
u32 f_DllGift_00003EE8(u8 *);
u32 f_DllGift_00000418(u32, u32, u32, u32);
u32 f_DllGift_00004DB0(u32, u32);
u32 f_DllGift_00004538(u8 *);
u32 f_DllGift_00000520(bool);
u32 f_DllGift_00000528(bool);
u32 f_DllGift_000006E0();

//! DllGift:0x00000B00 f_DllGift_00000B00
void f_DllGift_00000B00()
{
}

//! DllGift:0x00000B04 f_DllGift_00000B04
void f_DllGift_00000B04()
{
}

//! DllGift:0x00000B08 f_DllGift_00000B08
void f_DllGift_00000B08()
{
}

//! DllGift:0x00000B0C f_DllGift_00000B0C
void f_DllGift_00000B0C()
{
}

//! DllGift:0x00000B10 f_DllGift_00000B10
void f_DllGift_00000B10()
{
}

//! DllGift:0x00000B80 f_DllGift_00000B80
void f_DllGift_00000B80()
{
}

//! DllGift:0x00000B84 f_DllGift_00000B84
void f_DllGift_00000B84()
{
}

//! DllGift:0x00000B88 f_DllGift_00000B88
void f_DllGift_00000B88()
{
}

//! DllGift:0x00000B8C f_DllGift_00000B8C
void f_DllGift_00000B8C()
{
}

//! DllGift:0x00000B90 f_DllGift_00000B90
void f_DllGift_00000B90()
{
}

//! DllGift:0x00000B94 f_DllGift_00000B94
void f_DllGift_00000B94()
{
}

//! DllGift:0x00000B98 f_DllGift_00000B98
void f_DllGift_00000B98()
{
}

//! DllGift:0x00000B9C f_DllGift_00000B9C
void f_DllGift_00000B9C()
{
}

//! DllGift:0x00000BA0 f_DllGift_00000BA0
void f_DllGift_00000BA0()
{
}

//! DllGift:0x00000BA4 f_DllGift_00000BA4
void f_DllGift_00000BA4()
{
}

//! DllGift:0x00001390 f_DllGift_00001390
void f_DllGift_00001390(u8 *a0)
{
    f_DllGift_00001398((a0 - 32));
}

//! DllGift:0x0000243C f_DllGift_0000243C
void f_DllGift_0000243C(u8 *a0)
{
    f_DllGift_00002444((a0 - 36));
}

//! DllGift:0x00002BA8 f_DllGift_00002BA8
u32 f_DllGift_00002BA8(u8 *a0, u32 a1, u32 a2)
{
    u32 v0 = f_DllGift_000001B0();
    f_DllGift_00000380(v0, a2);
    *(u8 *)(a0 + 408) = (u8)1;
    return 1;
}

//! DllGift:0x00002BCC f_DllGift_00002BCC
u32 f_DllGift_00002BCC(u8 *a0, u32 a1, u32 a2, u32 a3)
{
    u32 v0 = f_DllGift_000001B0();
    f_DllGift_00000360(v0, a3);
    *(u8 *)(a0 + 408) = (u8)1;
    return 1;
}

//! DllGift:0x000036FC f_DllGift_000036FC
void f_DllGift_000036FC(u8 *a0, u8 a1, u32 a2)
{
    *(u8 *)(a0 + 400) = a1;
    *(u8 *)(a0 + 393) = (u8)1;
    *(u32 *)(a0 + 404) = a2;
}

//! DllGift:0x00003EE0 f_DllGift_00003EE0
void f_DllGift_00003EE0(u8 *a0)
{
    f_DllGift_00003EE8((a0 - 32));
}

//! DllGift:0x00003FE8 f_DllGift_00003FE8
void f_DllGift_00003FE8(u8 *a0, u8 a1)
{
    *(u8 *)(a0 + 400) = a1;
    *(u8 *)(a0 + 393) = (u8)1;
}

//! DllGift:0x00004254 f_DllGift_00004254
u32 f_DllGift_00004254(u8 *a0)
{
    f_DllGift_00000418((u32)2, (u32)0, (u32)8, (u32)0);
    *(u8 *)(a0 + 96) = (u8)1;
    return 0x18;
}

//! DllGift:0x00004504 f_DllGift_00004504
u32 f_DllGift_00004504(u8 *a0, u32 a1)
{
    f_DllGift_00004DB0((u32)a0, (u32)5);
    u32 v1 = f_DllGift_000001B0();
    f_DllGift_00000360(v1, a1);
    *(u32 *)(a0 + 1084) = 0xFFFFFFFF;
    return 0xFFFFFFFF;
}

//! DllGift:0x00004530 f_DllGift_00004530
void f_DllGift_00004530(u8 *a0)
{
    f_DllGift_00004538((a0 - 4));
}

//! DllGift:0x000046F8 f_DllGift_000046F8
void f_DllGift_000046F8(u8 *a0)
{
    f_DllGift_00000520((*(u8 *)(a0 + 16) == 4));
}

//! DllGift:0x0000470C f_DllGift_0000470C
void f_DllGift_0000470C(u8 *a0)
{
    f_DllGift_00000528((*(u8 *)(a0 + 16) == 4));
}

//! DllGift:0x0000602C f_DllGift_0000602C
void f_DllGift_0000602C()
{
}

//! DllGift:0x00006030 f_DllGift_00006030
u32 f_DllGift_00006030(u32 a0, u32 a1)
{
    u32 v0 = f_DllGift_000006E0();
    *(u32 *)((u8 *)v0 + 40) = a1;
    return v0;
}

//! DllGift:0x000097A0 f_DllGift_000097A0
void f_DllGift_000097A0(u8 *a0, u8 a1)
{
    *(u8 *)(a0 + 360) = a1;
    *(u8 *)(a0 + 353) = (u8)1;
}

//! DllGift:0x000097B0 f_DllGift_000097B0
void f_DllGift_000097B0(u8 *a0)
{
    f_DllGift_00000520((*(u8 *)(a0 + 12) == 4));
}

//! DllGift:0x000097C4 f_DllGift_000097C4
void f_DllGift_000097C4(u8 *a0)
{
    f_DllGift_00000528((*(u8 *)(a0 + 12) == 4));
}

//! DllGift:0x000097D8 f_DllGift_000097D8
u32 f_DllGift_000097D8(u32 a0, u32 a1)
{
    u32 v0 = f_DllGift_000006E0();
    *(u32 *)((u8 *)v0 + 40) = a1;
    return v0;
}

