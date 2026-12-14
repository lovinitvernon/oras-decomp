// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllKawaigari_00000188(u32, u32);
extern "C" u8 data_DllKawaigari_000F1BE8[];
u32 f_DllKawaigari_00000478(u32, u32);
u32 f_DllKawaigari_00000310(u8 *);
u32 f_DllKawaigari_00000488();
u32 f_DllKawaigari_0001EE04(u32);
extern "C" u8 data_DllKawaigari_0010CD64[];
u32 f_DllKawaigari_0003C248(u32, u32, u32);
u32 f_DllKawaigari_00000B98(u32, u8 *, u32);
u32 f_DllKawaigari_00000BA0(u32, u32);
u32 f_DllKawaigari_00041598(u32);
u32 f_DllKawaigari_0003EC4C(u32);
u32 f_DllKawaigari_00042C4C(u32);
u32 f_DllKawaigari_00000238(u32, u32, u32);
u32 f_DllKawaigari_00000C60(u32, u32);
u32 f_DllKawaigari_000006A8(u32, u32);
u32 f_DllKawaigari_00000C68(u32, u32);
u32 f_DllKawaigari_00000C78();

//! DllKawaigari:0x00000DF8 f_DllKawaigari_00000DF8
void f_DllKawaigari_00000DF8()
{
    f_DllKawaigari_00000188((u32)0, (u32)0x30000022);
}

//! DllKawaigari:0x00000E08 f_DllKawaigari_00000E08
void f_DllKawaigari_00000E08()
{
    f_DllKawaigari_00000188((u32)0, (u32)0x30000043);
}

//! DllKawaigari:0x000029F8 f_DllKawaigari_000029F8
u32 f_DllKawaigari_000029F8()
{
    if (*(u32 *)data_DllKawaigari_000F1BE8 != 0) {
        *(u32 *)data_DllKawaigari_000F1BE8 = 0;
    }
    return 0;
}

//! DllKawaigari:0x00003B6C f_DllKawaigari_00003B6C
u32 f_DllKawaigari_00003B6C(u8 *a0)
{
    *(u32 *)(a0 + 3240) = (u32)(a0 + 2160);
    return 0;
}

//! DllKawaigari:0x0000EBC8 f_DllKawaigari_0000EBC8
u32 f_DllKawaigari_0000EBC8(u8 *a0, u8 *a1)
{
    if (a0 == 0) {
        return 0xFFFFFFD7;
    }
    if (a1 == 0) {
        return 0xFFFFFFE1;
    }
    *(u16 *)(a0 + 88) = *(u16 *)(a1 + 8);
    *(u16 *)(a0 + 90) = *(u16 *)(a1 + 38);
    *(u16 *)(a0 + 92) = *(u16 *)(a1 + 18);
    *(u16 *)(a0 + 94) = *(u16 *)(a1 + 38);
    *(u16 *)(a0 + 96) = *(u16 *)(a1 + 18);
    *(u16 *)(a0 + 98) = *(u16 *)(a1 + 28);
    *(u16 *)(a0 + 100) = *(u16 *)(a1 + 8);
    *(u16 *)(a0 + 102) = *(u16 *)(a1 + 28);
    return 0;
}

//! DllKawaigari:0x00010924 f_DllKawaigari_00010924
u32 f_DllKawaigari_00010924(u8 *a0, u8 *a1)
{
    return (*(u32 *)a0 == *(u32 *)a1 ? 0 : ((s32)*(u32 *)a0 < (s32)*(u32 *)a1 ? 0xFFFFFFFF : ((s32)*(u32 *)a0 > (s32)*(u32 *)a1 ? 1 : *(u32 *)a0)));
}

//! DllKawaigari:0x000234EC f_DllKawaigari_000234EC
u32 f_DllKawaigari_000234EC(u32 a0)
{
    if (*(u32 *)data_DllKawaigari_000F1BE8 == 0) {
        return 0xFFFFFFFF;
    }
    if (a0 <= 0x140) {
        *(u16 *)((u8 *)*(u32 *)data_DllKawaigari_000F1BE8) = (u16)a0;
    }
    if (a0 <= 0x140) {
        return 0;
    }
    return 0xFFFFFFFF;
}

//! DllKawaigari:0x00037B74 f_DllKawaigari_00037B74
void f_DllKawaigari_00037B74()
{
}

//! DllKawaigari:0x00037B78 f_DllKawaigari_00037B78
void f_DllKawaigari_00037B78()
{
}

//! DllKawaigari:0x00037B7C f_DllKawaigari_00037B7C
void f_DllKawaigari_00037B7C()
{
}

//! DllKawaigari:0x00037B80 f_DllKawaigari_00037B80
u32 f_DllKawaigari_00037B80(u8 *a0, u32 a1)
{
    u32 v0 = f_DllKawaigari_00000478((u32)a0, a1);
    *(u32 *)(a0 + 72) = (u32)a0;
    return v0;
}

//! DllKawaigari:0x00037B94 f_DllKawaigari_00037B94
void f_DllKawaigari_00037B94()
{
}

//! DllKawaigari:0x00037C58 f_DllKawaigari_00037C58
u32 f_DllKawaigari_00037C58(u8 *a0)
{
    if (*(u32 *)(a0 + 68) == 0) {
        return *(u32 *)(a0 + 68);
    }
    return f_DllKawaigari_00000310(((u8 *)*(u32 *)(a0 + 68) - 8));
}

//! DllKawaigari:0x00037C70 f_DllKawaigari_00037C70
void f_DllKawaigari_00037C70()
{
}

//! DllKawaigari:0x00037CC8 f_DllKawaigari_00037CC8
u32 f_DllKawaigari_00037CC8(u8 *a0)
{
    if (*(u32 *)(a0 + 64) == 0) {
        return *(u32 *)(a0 + 64);
    }
    return f_DllKawaigari_00000310(((u8 *)*(u32 *)(a0 + 64) - 8));
}

//! DllKawaigari:0x00037EAC f_DllKawaigari_00037EAC
u32 f_DllKawaigari_00037EAC(u8 *a0)
{
    if (*(u32 *)(a0 + 68) == 0) {
        return *(u32 *)(a0 + 68);
    }
    return f_DllKawaigari_00000310(((u8 *)*(u32 *)(a0 + 68) - 8));
}

//! DllKawaigari:0x000385D0 f_DllKawaigari_000385D0
void f_DllKawaigari_000385D0()
{
}

//! DllKawaigari:0x00038FA0 f_DllKawaigari_00038FA0
void f_DllKawaigari_00038FA0()
{
    f_DllKawaigari_00000488();
}

//! DllKawaigari:0x00038FA4 f_DllKawaigari_00038FA4
void f_DllKawaigari_00038FA4()
{
}

//! DllKawaigari:0x00039140 f_DllKawaigari_00039140
void f_DllKawaigari_00039140()
{
    f_DllKawaigari_00000488();
}

//! DllKawaigari:0x00039144 f_DllKawaigari_00039144
void f_DllKawaigari_00039144()
{
}

//! DllKawaigari:0x0003916C f_DllKawaigari_0003916C
void f_DllKawaigari_0003916C()
{
    f_DllKawaigari_00000488();
}

//! DllKawaigari:0x00039170 f_DllKawaigari_00039170
void f_DllKawaigari_00039170()
{
}

//! DllKawaigari:0x0003A37C f_DllKawaigari_0003A37C
void f_DllKawaigari_0003A37C()
{
    f_DllKawaigari_00000488();
}

//! DllKawaigari:0x0003A380 f_DllKawaigari_0003A380
void f_DllKawaigari_0003A380()
{
}

//! DllKawaigari:0x0003A448 f_DllKawaigari_0003A448
void f_DllKawaigari_0003A448()
{
    f_DllKawaigari_00000488();
}

//! DllKawaigari:0x0003A44C f_DllKawaigari_0003A44C
void f_DllKawaigari_0003A44C()
{
}

//! DllKawaigari:0x0003A450 f_DllKawaigari_0003A450
void f_DllKawaigari_0003A450()
{
    f_DllKawaigari_00000488();
}

//! DllKawaigari:0x0003A454 f_DllKawaigari_0003A454
void f_DllKawaigari_0003A454()
{
}

//! DllKawaigari:0x0003A508 f_DllKawaigari_0003A508
void f_DllKawaigari_0003A508()
{
    f_DllKawaigari_00000488();
}

//! DllKawaigari:0x0003A50C f_DllKawaigari_0003A50C
void f_DllKawaigari_0003A50C()
{
}

//! DllKawaigari:0x0003B1A4 f_DllKawaigari_0003B1A4
void f_DllKawaigari_0003B1A4()
{
    f_DllKawaigari_00000488();
}

//! DllKawaigari:0x0003B1A8 f_DllKawaigari_0003B1A8
void f_DllKawaigari_0003B1A8()
{
}

//! DllKawaigari:0x0003B1F4 f_DllKawaigari_0003B1F4
void f_DllKawaigari_0003B1F4()
{
    f_DllKawaigari_00000488();
}

//! DllKawaigari:0x0003B1F8 f_DllKawaigari_0003B1F8
void f_DllKawaigari_0003B1F8()
{
}

//! DllKawaigari:0x0003E6F4 f_DllKawaigari_0003E6F4
void f_DllKawaigari_0003E6F4()
{
    f_DllKawaigari_00000488();
}

//! DllKawaigari:0x0003E6F8 f_DllKawaigari_0003E6F8
void f_DllKawaigari_0003E6F8()
{
}

//! DllKawaigari:0x0003E834 f_DllKawaigari_0003E834
void f_DllKawaigari_0003E834()
{
    f_DllKawaigari_00000488();
}

//! DllKawaigari:0x0003E838 f_DllKawaigari_0003E838
void f_DllKawaigari_0003E838()
{
}

//! DllKawaigari:0x0003E9AC f_DllKawaigari_0003E9AC
void f_DllKawaigari_0003E9AC()
{
    f_DllKawaigari_00000488();
}

//! DllKawaigari:0x0003E9B0 f_DllKawaigari_0003E9B0
void f_DllKawaigari_0003E9B0()
{
}

//! DllKawaigari:0x0003E9B4 f_DllKawaigari_0003E9B4
u32 f_DllKawaigari_0003E9B4(u32 a0)
{
    f_DllKawaigari_0001EE04(a0);
    return 1;
}

//! DllKawaigari:0x0003E9C4 f_DllKawaigari_0003E9C4
void f_DllKawaigari_0003E9C4()
{
    f_DllKawaigari_00000488();
}

//! DllKawaigari:0x0003E9C8 f_DllKawaigari_0003E9C8
void f_DllKawaigari_0003E9C8()
{
}

//! DllKawaigari:0x0003EC3C f_DllKawaigari_0003EC3C
u32 f_DllKawaigari_0003EC3C()
{
    return *(u32 *)(data_DllKawaigari_0010CD64 + 72);
}

//! DllKawaigari:0x0003FC90 f_DllKawaigari_0003FC90
u8 f_DllKawaigari_0003FC90()
{
    return *(u8 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 488);
}

//! DllKawaigari:0x0003FD28 f_DllKawaigari_0003FD28
u32 f_DllKawaigari_0003FD28(u32 a0, u8 *a1)
{
    f_DllKawaigari_0003C248(*(u32 *)(data_DllKawaigari_0010CD64 + 4), *(u32 *)(a1 + 8), (*(u32 *)(a1 + 12) != 0));
    return 0;
}

//! DllKawaigari:0x0003FF4C f_DllKawaigari_0003FF4C
u8 f_DllKawaigari_0003FF4C()
{
    return *(u8 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 490);
}

//! DllKawaigari:0x0003FF60 f_DllKawaigari_0003FF60
s8 f_DllKawaigari_0003FF60()
{
    return *(s8 *)((u8 *)*(u32 *)data_DllKawaigari_0010CD64 + 18);
}

//! DllKawaigari:0x0003FFC0 f_DllKawaigari_0003FFC0
void f_DllKawaigari_0003FFC0(u32 a0, u8 *a1)
{
    f_DllKawaigari_00000B98(*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 4) + 40), ((u8 *)*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 4) + 284) + 1), *(u32 *)(a1 + 4));
}

//! DllKawaigari:0x0003FFE0 f_DllKawaigari_0003FFE0
void f_DllKawaigari_0003FFE0(u32 a0, u8 *a1)
{
    f_DllKawaigari_00000BA0(*(u32 *)(a1 + 4), (u32)0xFFFFFFFF);
}

//! DllKawaigari:0x00040318 f_DllKawaigari_00040318
u32 f_DllKawaigari_00040318(u32 a0, u8 *a1)
{
    ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 132)) + 72)))(*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 132), *(u32 *)(a1 + 4));
    return 0;
}

//! DllKawaigari:0x00040344 f_DllKawaigari_00040344
u8 f_DllKawaigari_00040344()
{
    return *(u8 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 489);
}

//! DllKawaigari:0x00040358 f_DllKawaigari_00040358
u32 f_DllKawaigari_00040358()
{
    f_DllKawaigari_00041598(*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 72) + 44));
    return 1;
}

//! DllKawaigari:0x00040378 f_DllKawaigari_00040378
u32 f_DllKawaigari_00040378()
{
    f_DllKawaigari_0003EC4C(*(u32 *)(data_DllKawaigari_0010CD64 + 72));
    return 1;
}

//! DllKawaigari:0x000406E4 f_DllKawaigari_000406E4
void f_DllKawaigari_000406E4()
{
    f_DllKawaigari_00042C4C(*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 72) + 44));
}

//! DllKawaigari:0x00040D00 f_DllKawaigari_00040D00
u32 f_DllKawaigari_00040D00(u32 a0, u8 *a1)
{
    if (*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 440) != 0) {
        *(u8 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 440) + 14) = (u8)*(u32 *)(a1 + 4);
    }
    return 0;
}

//! DllKawaigari:0x00040E80 f_DllKawaigari_00040E80
u32 f_DllKawaigari_00040E80()
{
    return (*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 72) + 40) != 0 ? *(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 72) + 40) + 28) : *(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 72) + 40));
}

//! DllKawaigari:0x00040FE0 f_DllKawaigari_00040FE0
u32 f_DllKawaigari_00040FE0()
{
    f_DllKawaigari_00000238(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 72) + 44) + 72), (u32)0, (u32)0);
    return 1;
}

//! DllKawaigari:0x000412E8 f_DllKawaigari_000412E8
u32 f_DllKawaigari_000412E8()
{
    if (*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 424) == 0) {
        return *(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 424);
    }
    return f_DllKawaigari_00000C60(*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 424), (u32)0);
}

//! DllKawaigari:0x00041428 f_DllKawaigari_00041428
u32 f_DllKawaigari_00041428()
{
    if (*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 424) == 0) {
        return *(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 424);
    }
    return f_DllKawaigari_000006A8(*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 424), (u32)0);
}

//! DllKawaigari:0x0004144C f_DllKawaigari_0004144C
u32 f_DllKawaigari_0004144C()
{
    if (*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 424) == 0) {
        return *(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 424);
    }
    return f_DllKawaigari_00000C68(*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 424), (u32)0);
}

//! DllKawaigari:0x00041470 f_DllKawaigari_00041470
u16 f_DllKawaigari_00041470()
{
    return *(u16 *)(((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 256) + 228);
}

//! DllKawaigari:0x00041488 f_DllKawaigari_00041488
u16 f_DllKawaigari_00041488()
{
    return *(u16 *)(((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 256) + 230);
}

//! DllKawaigari:0x00041594 f_DllKawaigari_00041594
void f_DllKawaigari_00041594()
{
    f_DllKawaigari_00000C78();
}

//! DllKawaigari:0x00043DBC f_DllKawaigari_00043DBC
void f_DllKawaigari_00043DBC()
{
    f_DllKawaigari_00000488();
}

//! DllKawaigari:0x00043DC0 f_DllKawaigari_00043DC0
void f_DllKawaigari_00043DC0()
{
}

//! DllKawaigari:0x00043E20 f_DllKawaigari_00043E20
void f_DllKawaigari_00043E20()
{
    f_DllKawaigari_00000488();
}

//! DllKawaigari:0x00043E24 f_DllKawaigari_00043E24
void f_DllKawaigari_00043E24()
{
}

//! DllKawaigari:0x00043E30 f_DllKawaigari_00043E30
void f_DllKawaigari_00043E30()
{
}

//! DllKawaigari:0x00043E34 f_DllKawaigari_00043E34
void f_DllKawaigari_00043E34()
{
}

//! DllKawaigari:0x00043E38 f_DllKawaigari_00043E38
void f_DllKawaigari_00043E38()
{
}

//! DllKawaigari:0x00043E3C f_DllKawaigari_00043E3C
void f_DllKawaigari_00043E3C()
{
}

//! DllKawaigari:0x00043E40 f_DllKawaigari_00043E40
void f_DllKawaigari_00043E40()
{
}

//! DllKawaigari:0x00043FD4 f_DllKawaigari_00043FD4
void f_DllKawaigari_00043FD4()
{
}

//! DllKawaigari:0x00043FD8 f_DllKawaigari_00043FD8
void f_DllKawaigari_00043FD8()
{
}

