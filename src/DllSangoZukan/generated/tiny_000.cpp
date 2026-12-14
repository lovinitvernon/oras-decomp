// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllSangoZukan_000006C8(u32, u8);
u32 f_DllSangoZukan_000001E8();
u32 f_DllSangoZukan_000006F0(u32);
u32 f_DllSangoZukan_0000B560(u8 *);
u32 f_DllSangoZukan_00024928(u32);
u32 f_DllSangoZukan_00000180(u32);

//! DllSangoZukan:0x00000FF8 f_DllSangoZukan_00000FF8
void f_DllSangoZukan_00000FF8(u8 *a0)
{
    *(u8 *)(a0 + 16) = (u8)0;
    *(u8 *)(a0 + 17) = (u8)0;
    *(u32 *)(a0 + 20) = 0;
    *(u32 *)(a0 + 24) = 0;
    *(u32 *)(a0 + 28) = 0;
}

//! DllSangoZukan:0x00002198 f_DllSangoZukan_00002198
void f_DllSangoZukan_00002198()
{
}

//! DllSangoZukan:0x0000A50C f_DllSangoZukan_0000A50C
void f_DllSangoZukan_0000A50C()
{
}

//! DllSangoZukan:0x0000B0CC f_DllSangoZukan_0000B0CC
u32 f_DllSangoZukan_0000B0CC(u8 *a0)
{
    if (*(u8 *)(a0 + 4) == 0) {
        return (u32)a0;
    }
    return f_DllSangoZukan_000006C8(*(u32 *)((u8 *)*(u32 *)(a0 + 20) + 40), *(u8 *)(a0 + 4));
}

//! DllSangoZukan:0x0000B160 f_DllSangoZukan_0000B160
void f_DllSangoZukan_0000B160()
{
    f_DllSangoZukan_000001E8();
}

//! DllSangoZukan:0x0000B164 f_DllSangoZukan_0000B164
void f_DllSangoZukan_0000B164()
{
}

//! DllSangoZukan:0x0000B190 f_DllSangoZukan_0000B190
u32 f_DllSangoZukan_0000B190(u8 *a0)
{
    if (*(u32 *)(a0 + 32) == 0) {
        return *(u32 *)(a0 + 32);
    }
    return f_DllSangoZukan_000006F0(*(u32 *)(a0 + 32));
}

//! DllSangoZukan:0x0000B4D0 f_DllSangoZukan_0000B4D0
void f_DllSangoZukan_0000B4D0(u8 *a0)
{
    *(u8 *)(a0 + 54) = (u8)0;
}

//! DllSangoZukan:0x0000B558 f_DllSangoZukan_0000B558
void f_DllSangoZukan_0000B558(u8 *a0)
{
    f_DllSangoZukan_0000B560((a0 - 116));
}

//! DllSangoZukan:0x0000C400 f_DllSangoZukan_0000C400
u32 f_DllSangoZukan_0000C400(u8 *a0)
{
    *(u32 *)((u8 *)*(u32 *)(a0 + 4) + 3068) = 2;
    return 2;
}

//! DllSangoZukan:0x0000C410 f_DllSangoZukan_0000C410
void f_DllSangoZukan_0000C410()
{
}

//! DllSangoZukan:0x0000C414 f_DllSangoZukan_0000C414
u32 f_DllSangoZukan_0000C414(u8 *a0)
{
    *(u8 *)((u8 *)*(u32 *)(a0 + 4)) = (u8)0;
    return 0;
}

//! DllSangoZukan:0x0000C424 f_DllSangoZukan_0000C424
u32 f_DllSangoZukan_0000C424(u8 *a0)
{
    *(u8 *)((u8 *)*(u32 *)(a0 + 4)) = (u8)1;
    return 1;
}

//! DllSangoZukan:0x0000C4DC f_DllSangoZukan_0000C4DC
u32 f_DllSangoZukan_0000C4DC(u8 *a0)
{
    *(u32 *)((u8 *)*(u32 *)(a0 + 4) + 3068) = 2;
    return 2;
}

//! DllSangoZukan:0x0000CC1C f_DllSangoZukan_0000CC1C
void f_DllSangoZukan_0000CC1C()
{
    f_DllSangoZukan_000001E8();
}

//! DllSangoZukan:0x0000CC20 f_DllSangoZukan_0000CC20
void f_DllSangoZukan_0000CC20()
{
}

//! DllSangoZukan:0x0000CD04 f_DllSangoZukan_0000CD04
u32 f_DllSangoZukan_0000CD04(u8 *a0)
{
    *(u32 *)((u8 *)*(u32 *)(a0 + 4) + 3068) = 2;
    return 2;
}

//! DllSangoZukan:0x0000CD84 f_DllSangoZukan_0000CD84
u32 f_DllSangoZukan_0000CD84(u8 *a0)
{
    *(u32 *)((u8 *)*(u32 *)(a0 + 4) + 3068) = 2;
    return 2;
}

//! DllSangoZukan:0x0000CDFC f_DllSangoZukan_0000CDFC
u32 f_DllSangoZukan_0000CDFC(u8 *a0)
{
    *(u32 *)((u8 *)*(u32 *)(a0 + 4) + 3068) = 2;
    return 2;
}

//! DllSangoZukan:0x0000CE7C f_DllSangoZukan_0000CE7C
u32 f_DllSangoZukan_0000CE7C(u8 *a0)
{
    *(u32 *)((u8 *)*(u32 *)(a0 + 4) + 3068) = 2;
    return 2;
}

//! DllSangoZukan:0x0000CECC f_DllSangoZukan_0000CECC
u32 f_DllSangoZukan_0000CECC(u8 *a0)
{
    *(u32 *)((u8 *)*(u32 *)(a0 + 4) + 3068) = 2;
    return 2;
}

//! DllSangoZukan:0x00015EC0 f_DllSangoZukan_00015EC0
u32 f_DllSangoZukan_00015EC0(u32 a0, u32 a1)
{
    return *(u32 *)((u8 *)(a0 + (a1 << 2)) + 92);
}

//! DllSangoZukan:0x00018E38 f_DllSangoZukan_00018E38
u32 f_DllSangoZukan_00018E38(u8 *a0)
{
    return *(u32 *)((u8 *)*(u32 *)(a0 + 32) + 12);
}

//! DllSangoZukan:0x00022EFC f_DllSangoZukan_00022EFC
bool f_DllSangoZukan_00022EFC(u8 *a0)
{
    f_DllSangoZukan_00024928((u32)a0);
    return (*(u32 *)(a0 + 96) == 0);
}

//! DllSangoZukan:0x000277CC f_DllSangoZukan_000277CC
void f_DllSangoZukan_000277CC()
{
}

//! DllSangoZukan:0x000277D0 f_DllSangoZukan_000277D0
void f_DllSangoZukan_000277D0()
{
}

//! DllSangoZukan:0x000277D4 f_DllSangoZukan_000277D4
void f_DllSangoZukan_000277D4()
{
}

//! DllSangoZukan:0x00027868 f_DllSangoZukan_00027868
void f_DllSangoZukan_00027868()
{
}

//! DllSangoZukan:0x0002786C f_DllSangoZukan_0002786C
void f_DllSangoZukan_0002786C()
{
}

//! DllSangoZukan:0x00027870 f_DllSangoZukan_00027870
void f_DllSangoZukan_00027870()
{
}

//! DllSangoZukan:0x00027EE4 f_DllSangoZukan_00027EE4
void f_DllSangoZukan_00027EE4(u8 *a0)
{
    *(u8 *)(a0 + 16) = (u8)0;
    *(u8 *)(a0 + 17) = (u8)0;
    *(u32 *)(a0 + 20) = 0;
    *(u32 *)(a0 + 24) = 0;
    *(u32 *)(a0 + 28) = 0;
}

//! DllSangoZukan:0x00028860 f_DllSangoZukan_00028860
void f_DllSangoZukan_00028860()
{
}

//! DllSangoZukan:0x00028864 f_DllSangoZukan_00028864
void f_DllSangoZukan_00028864()
{
}

//! DllSangoZukan:0x00028868 f_DllSangoZukan_00028868
void f_DllSangoZukan_00028868()
{
}

//! DllSangoZukan:0x00028A24 f_DllSangoZukan_00028A24
void f_DllSangoZukan_00028A24()
{
}

//! DllSangoZukan:0x00028A28 f_DllSangoZukan_00028A28
void f_DllSangoZukan_00028A28()
{
}

//! DllSangoZukan:0x00028A2C f_DllSangoZukan_00028A2C
void f_DllSangoZukan_00028A2C()
{
}

//! DllSangoZukan:0x00028A30 f_DllSangoZukan_00028A30
void f_DllSangoZukan_00028A30()
{
}

//! DllSangoZukan:0x00028A34 f_DllSangoZukan_00028A34
void f_DllSangoZukan_00028A34()
{
}

//! DllSangoZukan:0x00028A38 f_DllSangoZukan_00028A38
void f_DllSangoZukan_00028A38()
{
    f_DllSangoZukan_000001E8();
}

//! DllSangoZukan:0x00028A3C f_DllSangoZukan_00028A3C
void f_DllSangoZukan_00028A3C()
{
}

//! DllSangoZukan:0x00028A40 f_DllSangoZukan_00028A40
void f_DllSangoZukan_00028A40()
{
}

//! DllSangoZukan:0x00028A44 f_DllSangoZukan_00028A44
void f_DllSangoZukan_00028A44()
{
}

//! DllSangoZukan:0x00028A48 f_DllSangoZukan_00028A48
void f_DllSangoZukan_00028A48()
{
    f_DllSangoZukan_000001E8();
}

//! DllSangoZukan:0x00028A4C f_DllSangoZukan_00028A4C
void f_DllSangoZukan_00028A4C()
{
}

//! DllSangoZukan:0x0002A0EC f_DllSangoZukan_0002A0EC
u32 f_DllSangoZukan_0002A0EC(u8 *a0)
{
    return (*(u32 *)(a0 + 4) != 0 ? 1 : *(u32 *)(a0 + 4));
}

//! DllSangoZukan:0x0002A5C4 f_DllSangoZukan_0002A5C4
u32 f_DllSangoZukan_0002A5C4(u32 a0, u8 *a1)
{
    if (*(u32 *)a1 == 0) {
        return *(u32 *)a1;
    }
    f_DllSangoZukan_00000180(*(u32 *)a1);
    *(u32 *)a1 = 0;
    return 0;
}

//! DllSangoZukan:0x0002A898 f_DllSangoZukan_0002A898
bool f_DllSangoZukan_0002A898(u8 *a0)
{
    return (*(u32 *)(a0 + 112) == 0);
}

//! DllSangoZukan:0x0002A8AC f_DllSangoZukan_0002A8AC
bool f_DllSangoZukan_0002A8AC(u8 *a0)
{
    return (*(u32 *)(a0 + 112) == 4);
}

//! DllSangoZukan:0x0002B2CC f_DllSangoZukan_0002B2CC
void f_DllSangoZukan_0002B2CC()
{
    f_DllSangoZukan_000001E8();
}

//! DllSangoZukan:0x0002B2D0 f_DllSangoZukan_0002B2D0
void f_DllSangoZukan_0002B2D0()
{
}

//! DllSangoZukan:0x0002B6E0 f_DllSangoZukan_0002B6E0
void f_DllSangoZukan_0002B6E0()
{
    f_DllSangoZukan_000001E8();
}

//! DllSangoZukan:0x0002B6E4 f_DllSangoZukan_0002B6E4
void f_DllSangoZukan_0002B6E4()
{
}

