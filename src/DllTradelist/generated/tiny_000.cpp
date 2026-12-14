// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllTradelist_00007B88(u32, u32, u32);
u32 f_DllTradelist_00000228();
u32 f_DllTradelist_000070A0(u32, u32, u32);
u32 f_DllTradelist_00006F2C(u32, u32);
u32 f_DllTradelist_00000280(u32, u32);
u32 f_DllTradelist_00006D9C(u32, u32);
u32 f_DllTradelist_00000568(u32, u32, u32, u32);
u32 f_DllTradelist_00005718(u8 *);
u32 f_DllTradelist_00008304(u8 *);
u32 f_DllTradelist_0000954C(u8 *);
u32 f_DllTradelist_00000370();
u32 f_DllTradelist_00000B20(u32, u32);
u32 f_DllTradelist_00000B28(u32, u32);

//! DllTradelist:0x00000B80 f_DllTradelist_00000B80
void f_DllTradelist_00000B80()
{
}

//! DllTradelist:0x00000B84 f_DllTradelist_00000B84
void f_DllTradelist_00000B84()
{
}

//! DllTradelist:0x00000B90 f_DllTradelist_00000B90
void f_DllTradelist_00000B90()
{
}

//! DllTradelist:0x00000B94 f_DllTradelist_00000B94
void f_DllTradelist_00000B94()
{
}

//! DllTradelist:0x00000B98 f_DllTradelist_00000B98
void f_DllTradelist_00000B98()
{
}

//! DllTradelist:0x00000B9C f_DllTradelist_00000B9C
void f_DllTradelist_00000B9C()
{
}

//! DllTradelist:0x00000C38 f_DllTradelist_00000C38
void f_DllTradelist_00000C38()
{
}

//! DllTradelist:0x00000CA8 f_DllTradelist_00000CA8
void f_DllTradelist_00000CA8()
{
}

//! DllTradelist:0x0000122C f_DllTradelist_0000122C
u32 f_DllTradelist_0000122C(u8 *a0)
{
    f_DllTradelist_00007B88(*(u32 *)((a0 + 8192) + 1840), (u32)(((u8 *)*(u32 *)((a0 + 8192) + 1840) + 4096) + 184), (u32)0);
    u32 v1 = f_DllTradelist_00000228();
    return (v1 != 0 ? *(u32 *)(a0 + 20) : 3);
}

//! DllTradelist:0x0000314C f_DllTradelist_0000314C
u32 f_DllTradelist_0000314C(u8 *a0)
{
    f_DllTradelist_000070A0(*(u32 *)((u8 *)(0x2730 + (u32)a0)), (u32)((a0 + 9216) + 824), (u32)1);
    return 0x1B;
}

//! DllTradelist:0x000034B4 f_DllTradelist_000034B4
u32 f_DllTradelist_000034B4(u8 *a0)
{
    f_DllTradelist_00006F2C(*(u32 *)((a0 + 8192) + 1840), (u32)0);
    *(u32 *)((u8 *)*(u32 *)((a0 + 8192) + 1840) + 232) = (u32)a0;
    f_DllTradelist_00000280(*(u32 *)((a0 + 8192) + 1840), (u32)1);
    f_DllTradelist_00006D9C(*(u32 *)((a0 + 8192) + 1840), (u32)0);
    return 4;
}

//! DllTradelist:0x00004F90 f_DllTradelist_00004F90
u32 f_DllTradelist_00004F90(u8 *a0)
{
    return (*(u16 *)(((u8 *)*(u32 *)((a0 + 9216) + 820) + 4352) + 212) != 0 ? 0xC : 0xB);
}

//! DllTradelist:0x000056FC f_DllTradelist_000056FC
void f_DllTradelist_000056FC(u32 a0, u32 a1)
{
    f_DllTradelist_00000568(a1, (u32)0, (u32)0, (u32)0);
}

//! DllTradelist:0x00005710 f_DllTradelist_00005710
void f_DllTradelist_00005710(u8 *a0)
{
    f_DllTradelist_00005718((a0 - 116));
}

//! DllTradelist:0x000082FC f_DllTradelist_000082FC
void f_DllTradelist_000082FC(u8 *a0)
{
    f_DllTradelist_00008304((a0 - 116));
}

//! DllTradelist:0x00009544 f_DllTradelist_00009544
void f_DllTradelist_00009544(u8 *a0)
{
    f_DllTradelist_0000954C((a0 - 120));
}

//! DllTradelist:0x0000B3F0 f_DllTradelist_0000B3F0
u32 f_DllTradelist_0000B3F0(u8 *a0, u32 a1, u32 a2)
{
    u32 v0 = f_DllTradelist_00000370();
    f_DllTradelist_00000B20(v0, a2);
    *(u8 *)(a0 + 24) = (u8)1;
    return 1;
}

//! DllTradelist:0x0000B414 f_DllTradelist_0000B414
u32 f_DllTradelist_0000B414(u8 *a0, u32 a1)
{
    u32 v0 = f_DllTradelist_00000370();
    f_DllTradelist_00000B28(v0, a1);
    *(u8 *)(a0 + 24) = (u8)1;
    return 1;
}

//! DllTradelist:0x0000B6B4 f_DllTradelist_0000B6B4
u32 f_DllTradelist_0000B6B4(u8 *a0)
{
    if (*(u32 *)(a0 + 36) == 0) {
        return *(u32 *)(a0 + 36);
    }
    if ((s32)*(u32 *)((u8 *)(0x2C78 + *(u32 *)(a0 + 36))) >= 1) {
        return *(u32 *)(a0 + 36);
    }
    if (*(u32 *)(((u8 *)*(u32 *)(a0 + 36) + 8192) + 1840) == 0) {
        return *(u32 *)(((u8 *)*(u32 *)(a0 + 36) + 8192) + 1840);
    }
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(((u8 *)*(u32 *)(a0 + 36) + 8192) + 1840)) + 36)))(*(u32 *)(((u8 *)*(u32 *)(a0 + 36) + 8192) + 1840));
    return v0;
}

//! DllTradelist:0x0000B960 f_DllTradelist_0000B960
void f_DllTradelist_0000B960(u32 a0, u32 a1)
{
    f_DllTradelist_00000568(a1, (u32)0, (u32)0, (u32)0);
}

//! DllTradelist:0x0000BB88 f_DllTradelist_0000BB88
void f_DllTradelist_0000BB88()
{
}

//! DllTradelist:0x0000BB8C f_DllTradelist_0000BB8C
void f_DllTradelist_0000BB8C()
{
}

//! DllTradelist:0x0000BB90 f_DllTradelist_0000BB90
void f_DllTradelist_0000BB90()
{
}

//! DllTradelist:0x0000BB94 f_DllTradelist_0000BB94
void f_DllTradelist_0000BB94()
{
}

