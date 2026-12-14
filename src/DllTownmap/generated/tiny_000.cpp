// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllTownmap_000001F8(u32, u32);
u32 f_DllTownmap_00002BFC(u8 *);
u32 f_DllTownmap_000004A8(u32);
u32 f_DllTownmap_000004B0(u32, u32, u32, u32);
u32 f_DllTownmap_000004B8(u32, u32, u32);
u32 f_DllTownmap_00004724(u8 *);
u32 f_DllTownmap_00004E2C(u8 *);
u32 f_DllTownmap_00004F70(u8 *);
u32 f_DllTownmap_00005078();
u32 f_DllTownmap_000051AC(u8 *);
u32 f_DllTownmap_00008044(u8 *);
u32 f_DllTownmap_00000198(u32, u32);
u32 f_DllTownmap_00009ACC(u8 *);
u32 f_DllTownmap_00009BE4(u8 *);
u32 f_DllTownmap_000002E8();
u32 f_DllTownmap_0000AD38(u8 *);
u32 f_DllTownmap_0000B814(u8 *);
u32 f_DllTownmap_00005078(u8 *);

//! DllTownmap:0x00000A50 f_DllTownmap_00000A50
void f_DllTownmap_00000A50()
{
}

//! DllTownmap:0x00000A54 f_DllTownmap_00000A54
void f_DllTownmap_00000A54()
{
}

//! DllTownmap:0x00000A60 f_DllTownmap_00000A60
void f_DllTownmap_00000A60()
{
}

//! DllTownmap:0x00000A64 f_DllTownmap_00000A64
void f_DllTownmap_00000A64()
{
}

//! DllTownmap:0x00000A68 f_DllTownmap_00000A68
void f_DllTownmap_00000A68()
{
}

//! DllTownmap:0x00001580 f_DllTownmap_00001580
u32 f_DllTownmap_00001580(u8 *a0)
{
    *(u32 *)(a0 + 16) = 6;
    return 0;
}

//! DllTownmap:0x000020E0 f_DllTownmap_000020E0
void f_DllTownmap_000020E0(u8 *a0)
{
    f_DllTownmap_000001F8(*(u32 *)(a0 + 160), (u32)1);
}

//! DllTownmap:0x00002BF4 f_DllTownmap_00002BF4
void f_DllTownmap_00002BF4(u8 *a0)
{
    f_DllTownmap_00002BFC((a0 - 116));
}

//! DllTownmap:0x00003408 f_DllTownmap_00003408
void f_DllTownmap_00003408(u8 *a0)
{
    f_DllTownmap_000004A8(*(u32 *)(a0 + 160));
}

//! DllTownmap:0x00003410 f_DllTownmap_00003410
void f_DllTownmap_00003410(u8 *a0, u32 a1)
{
    f_DllTownmap_000004B0(*(u32 *)(a0 + 92), (u32)0, (u32)0xA2, a1);
}

//! DllTownmap:0x00003424 f_DllTownmap_00003424
void f_DllTownmap_00003424(u8 *a0)
{
    f_DllTownmap_000004B8(*(u32 *)(a0 + 92), *(u32 *)(a0 + 88), (u32)0);
}

//! DllTownmap:0x0000471C f_DllTownmap_0000471C
void f_DllTownmap_0000471C(u8 *a0)
{
    f_DllTownmap_00004724((a0 - 116));
}

//! DllTownmap:0x00004CB4 f_DllTownmap_00004CB4
void f_DllTownmap_00004CB4()
{
}

//! DllTownmap:0x00004E24 f_DllTownmap_00004E24
void f_DllTownmap_00004E24(u8 *a0)
{
    f_DllTownmap_00004E2C((a0 - 124));
}

//! DllTownmap:0x00004F68 f_DllTownmap_00004F68
void f_DllTownmap_00004F68(u8 *a0)
{
    f_DllTownmap_00004F70((a0 - 124));
}

//! DllTownmap:0x00005074 f_DllTownmap_00005074
void f_DllTownmap_00005074()
{
    f_DllTownmap_00005078();
}

//! DllTownmap:0x000051A4 f_DllTownmap_000051A4
void f_DllTownmap_000051A4(u8 *a0)
{
    f_DllTownmap_000051AC((a0 - 124));
}

//! DllTownmap:0x00007A98 f_DllTownmap_00007A98
void f_DllTownmap_00007A98()
{
}

//! DllTownmap:0x0000803C f_DllTownmap_0000803C
void f_DllTownmap_0000803C(u8 *a0)
{
    f_DllTownmap_00008044((a0 - 116));
}

//! DllTownmap:0x00008BA8 f_DllTownmap_00008BA8
void f_DllTownmap_00008BA8()
{
}

//! DllTownmap:0x00008E40 f_DllTownmap_00008E40
void f_DllTownmap_00008E40()
{
}

//! DllTownmap:0x00008E44 f_DllTownmap_00008E44
void f_DllTownmap_00008E44(u8 *a0)
{
    f_DllTownmap_00000198(*(u32 *)(a0 + 132), (u32)0);
}

//! DllTownmap:0x00009AC4 f_DllTownmap_00009AC4
void f_DllTownmap_00009AC4(u8 *a0)
{
    f_DllTownmap_00009ACC((a0 - 116));
}

//! DllTownmap:0x00009BDC f_DllTownmap_00009BDC
void f_DllTownmap_00009BDC(u8 *a0)
{
    f_DllTownmap_00009BE4((a0 - 116));
}

//! DllTownmap:0x0000A55C f_DllTownmap_0000A55C
u32 f_DllTownmap_0000A55C(u8 *a0)
{
    f_DllTownmap_000004B8(*(u32 *)(a0 + 92), *(u32 *)(a0 + 88), (u32)0);
    *(u8 *)(a0 + 189) = (u8)1;
    return 1;
}

//! DllTownmap:0x0000AB08 f_DllTownmap_0000AB08
void f_DllTownmap_0000AB08()
{
    f_DllTownmap_000002E8();
}

//! DllTownmap:0x0000AB0C f_DllTownmap_0000AB0C
void f_DllTownmap_0000AB0C()
{
}

//! DllTownmap:0x0000AD30 f_DllTownmap_0000AD30
void f_DllTownmap_0000AD30(u8 *a0)
{
    f_DllTownmap_0000AD38((a0 - 116));
}

//! DllTownmap:0x0000B138 f_DllTownmap_0000B138
void f_DllTownmap_0000B138()
{
}

//! DllTownmap:0x0000B320 f_DllTownmap_0000B320
void f_DllTownmap_0000B320()
{
}

//! DllTownmap:0x0000B80C f_DllTownmap_0000B80C
void f_DllTownmap_0000B80C(u8 *a0)
{
    f_DllTownmap_0000B814((a0 - 116));
}

//! DllTownmap:0x0000BB40 f_DllTownmap_0000BB40
void f_DllTownmap_0000BB40(u8 *a0)
{
    f_DllTownmap_00000198(*(u32 *)(a0 + 136), (u32)0);
}

//! DllTownmap:0x0000BB4C f_DllTownmap_0000BB4C
u32 f_DllTownmap_0000BB4C(u8 *a0)
{
    if (*(u8 *)(a0 + 124) == 0) {
        return (u32)a0;
    }
    return f_DllTownmap_000004B8(*(u32 *)(a0 + 92), *(u32 *)(a0 + 88), (u32)0);
}

//! DllTownmap:0x0000C2F4 f_DllTownmap_0000C2F4
void f_DllTownmap_0000C2F4()
{
}

//! DllTownmap:0x0000C524 f_DllTownmap_0000C524
void f_DllTownmap_0000C524(u8 *a0)
{
    f_DllTownmap_00000198(*(u32 *)(a0 + 16), (u32)0);
}

//! DllTownmap:0x0000C658 f_DllTownmap_0000C658
void f_DllTownmap_0000C658(u8 *a0)
{
    f_DllTownmap_00000198(*(u32 *)(a0 + 20), (u32)0);
}

//! DllTownmap:0x0000C774 f_DllTownmap_0000C774
void f_DllTownmap_0000C774(u8 *a0)
{
    f_DllTownmap_000001F8(*(u32 *)(a0 + 40), (u32)1);
}

//! DllTownmap:0x0000C868 f_DllTownmap_0000C868
void f_DllTownmap_0000C868()
{
}

//! DllTownmap:0x0000CAD4 f_DllTownmap_0000CAD4
void f_DllTownmap_0000CAD4()
{
}

//! DllTownmap:0x0000CAD8 f_DllTownmap_0000CAD8
void f_DllTownmap_0000CAD8()
{
}

//! DllTownmap:0x0000CD7C f_DllTownmap_0000CD7C
void f_DllTownmap_0000CD7C()
{
}

//! DllTownmap:0x0000CD80 f_DllTownmap_0000CD80
void f_DllTownmap_0000CD80()
{
}

//! DllTownmap:0x0000CF74 f_DllTownmap_0000CF74
void f_DllTownmap_0000CF74()
{
}

//! DllTownmap:0x0000CF84 f_DllTownmap_0000CF84
void f_DllTownmap_0000CF84(u8 *a0)
{
    f_DllTownmap_000004A8(*(u32 *)(a0 + 36));
}

//! DllTownmap:0x0000CFFC f_DllTownmap_0000CFFC
void f_DllTownmap_0000CFFC(u8 *a0)
{
    f_DllTownmap_00005078((a0 - 124));
}

//! DllTownmap:0x0000D1D8 f_DllTownmap_0000D1D8
void f_DllTownmap_0000D1D8(u8 *a0, u32 a1)
{
    f_DllTownmap_000004B0(*(u32 *)(a0 - 48), (u32)0, (u32)0xA2, a1);
}

//! DllTownmap:0x0000D3F8 f_DllTownmap_0000D3F8
void f_DllTownmap_0000D3F8()
{
}

//! DllTownmap:0x0000D3FC f_DllTownmap_0000D3FC
void f_DllTownmap_0000D3FC()
{
}

//! DllTownmap:0x0000D400 f_DllTownmap_0000D400
void f_DllTownmap_0000D400()
{
}

//! DllTownmap:0x0000D404 f_DllTownmap_0000D404
void f_DllTownmap_0000D404()
{
}

