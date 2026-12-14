// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllBattleVideoPlayer_00000188();
u32 f_DllBattleVideoPlayer_00000520(u32, u32, u32);
u32 f_DllBattleVideoPlayer_000006F8(u32);
u32 f_DllBattleVideoPlayer_00000578();
u32 f_DllBattleVideoPlayer_00000660(u32, u32);
u32 f_DllBattleVideoPlayer_00000230(u32, u32, u32, u32);
u32 f_DllBattleVideoPlayer_00000668(u32, u32);
u32 f_DllBattleVideoPlayer_00000AB0(u32);
u32 f_DllBattleVideoPlayer_00000AB8(u32);
u32 f_DllBattleVideoPlayer_00000AC0();

//! DllBattleVideoPlayer:0x00000B14 f_DllBattleVideoPlayer_00000B14
void f_DllBattleVideoPlayer_00000B14()
{
    f_DllBattleVideoPlayer_00000188();
}

//! DllBattleVideoPlayer:0x00000B18 f_DllBattleVideoPlayer_00000B18
void f_DllBattleVideoPlayer_00000B18()
{
}

//! DllBattleVideoPlayer:0x00000B1C f_DllBattleVideoPlayer_00000B1C
void f_DllBattleVideoPlayer_00000B1C()
{
    f_DllBattleVideoPlayer_00000188();
}

//! DllBattleVideoPlayer:0x00000B20 f_DllBattleVideoPlayer_00000B20
void f_DllBattleVideoPlayer_00000B20()
{
}

//! DllBattleVideoPlayer:0x00000B24 f_DllBattleVideoPlayer_00000B24
void f_DllBattleVideoPlayer_00000B24()
{
    f_DllBattleVideoPlayer_00000188();
}

//! DllBattleVideoPlayer:0x00000B28 f_DllBattleVideoPlayer_00000B28
void f_DllBattleVideoPlayer_00000B28()
{
}

//! DllBattleVideoPlayer:0x00000B2C f_DllBattleVideoPlayer_00000B2C
void f_DllBattleVideoPlayer_00000B2C()
{
    f_DllBattleVideoPlayer_00000188();
}

//! DllBattleVideoPlayer:0x00000B30 f_DllBattleVideoPlayer_00000B30
void f_DllBattleVideoPlayer_00000B30()
{
}

//! DllBattleVideoPlayer:0x00000B80 f_DllBattleVideoPlayer_00000B80
void f_DllBattleVideoPlayer_00000B80()
{
    f_DllBattleVideoPlayer_00000188();
}

//! DllBattleVideoPlayer:0x00000B84 f_DllBattleVideoPlayer_00000B84
void f_DllBattleVideoPlayer_00000B84()
{
}

//! DllBattleVideoPlayer:0x000012F8 f_DllBattleVideoPlayer_000012F8
void f_DllBattleVideoPlayer_000012F8()
{
    f_DllBattleVideoPlayer_00000188();
}

//! DllBattleVideoPlayer:0x000012FC f_DllBattleVideoPlayer_000012FC
void f_DllBattleVideoPlayer_000012FC()
{
}

//! DllBattleVideoPlayer:0x00001300 f_DllBattleVideoPlayer_00001300
void f_DllBattleVideoPlayer_00001300()
{
    f_DllBattleVideoPlayer_00000188();
}

//! DllBattleVideoPlayer:0x00001304 f_DllBattleVideoPlayer_00001304
void f_DllBattleVideoPlayer_00001304()
{
}

//! DllBattleVideoPlayer:0x00008718 f_DllBattleVideoPlayer_00008718
u32 f_DllBattleVideoPlayer_00008718(u8 *a0)
{
    u32 v0 = f_DllBattleVideoPlayer_00000520(*(u32 *)(a0 + 12), (u32)0x10, (u32)0);
    if (v0 != 0) {
        return 1;
    }
    u32 v1 = f_DllBattleVideoPlayer_00000520(*(u32 *)(a0 + 12), (u32)0x20, (u32)0);
    if (v1 != 0) {
        return 1;
    }
    u32 v2 = f_DllBattleVideoPlayer_000006F8(*(u32 *)(a0 + 16));
    if (v2 == 0) {
        return v2;
    }
    return 1;
}

//! DllBattleVideoPlayer:0x00009E48 f_DllBattleVideoPlayer_00009E48
u32 f_DllBattleVideoPlayer_00009E48(u8 *a0, u32 a1, u32 a2)
{
    u32 v0 = f_DllBattleVideoPlayer_00000578();
    f_DllBattleVideoPlayer_00000660(v0, a2);
    *(u8 *)(a0 + 44) = (u8)1;
    u32 v3 = f_DllBattleVideoPlayer_00000230((u32)2, (u32)0, (u32)8, (u32)0);
    *(u32 *)(a0 + 40) = 1;
    return v3;
}

//! DllBattleVideoPlayer:0x00009E84 f_DllBattleVideoPlayer_00009E84
u32 f_DllBattleVideoPlayer_00009E84(u8 *a0, u32 a1)
{
    u32 v0 = f_DllBattleVideoPlayer_00000578();
    f_DllBattleVideoPlayer_00000668(v0, a1);
    *(u8 *)(a0 + 44) = (u8)1;
    u32 v3 = f_DllBattleVideoPlayer_00000230((u32)2, (u32)0, (u32)8, (u32)0);
    *(u32 *)(a0 + 40) = 1;
    return v3;
}

//! DllBattleVideoPlayer:0x0000AEF4 f_DllBattleVideoPlayer_0000AEF4
void f_DllBattleVideoPlayer_0000AEF4()
{
}

//! DllBattleVideoPlayer:0x0000AF38 f_DllBattleVideoPlayer_0000AF38
u32 f_DllBattleVideoPlayer_0000AF38(u8 *a0)
{
    *(u8 *)((u8 *)*(u32 *)(a0 + 1272) + 41) = (u8)0;
    return 0;
}

//! DllBattleVideoPlayer:0x0000AF48 f_DllBattleVideoPlayer_0000AF48
void f_DllBattleVideoPlayer_0000AF48()
{
}

//! DllBattleVideoPlayer:0x0000B864 f_DllBattleVideoPlayer_0000B864
u32 f_DllBattleVideoPlayer_0000B864(u8 *a0)
{
    *(u8 *)((u8 *)*(u32 *)(a0 + 1272) + 41) = (u8)0;
    return 0;
}

//! DllBattleVideoPlayer:0x0000B874 f_DllBattleVideoPlayer_0000B874
void f_DllBattleVideoPlayer_0000B874()
{
}

//! DllBattleVideoPlayer:0x0000B9C8 f_DllBattleVideoPlayer_0000B9C8
void f_DllBattleVideoPlayer_0000B9C8()
{
}

//! DllBattleVideoPlayer:0x0000D9C4 f_DllBattleVideoPlayer_0000D9C4
u32 f_DllBattleVideoPlayer_0000D9C4(u8 *a0, u32 a1)
{
    if (a1 == 1) {
        *(u32 *)(a0 + 136) = 2;
    }
    return 0;
}

//! DllBattleVideoPlayer:0x0000D9D8 f_DllBattleVideoPlayer_0000D9D8
u32 f_DllBattleVideoPlayer_0000D9D8(u8 *a0)
{
    *(u32 *)(a0 + 136) = 0;
    f_DllBattleVideoPlayer_00000AB0((u32)a0);
    u32 v2 = f_DllBattleVideoPlayer_00000AB8((u32)a0);
    if (v2 == 0) {
        return v2;
    }
    if (*(u32 *)(a0 + 136) == 0) {
        *(u32 *)(a0 + 136) = 1;
    }
    return (*(u32 *)(a0 + 136) == 0 ? 1 : *(u32 *)(a0 + 136));
}

//! DllBattleVideoPlayer:0x0000DA24 f_DllBattleVideoPlayer_0000DA24
void f_DllBattleVideoPlayer_0000DA24()
{
    f_DllBattleVideoPlayer_00000AC0();
}

//! DllBattleVideoPlayer:0x0000DA40 f_DllBattleVideoPlayer_0000DA40
void f_DllBattleVideoPlayer_0000DA40()
{
}

//! DllBattleVideoPlayer:0x0000DA4C f_DllBattleVideoPlayer_0000DA4C
void f_DllBattleVideoPlayer_0000DA4C()
{
}

//! DllBattleVideoPlayer:0x0000DA50 f_DllBattleVideoPlayer_0000DA50
void f_DllBattleVideoPlayer_0000DA50()
{
}

//! DllBattleVideoPlayer:0x0000DA54 f_DllBattleVideoPlayer_0000DA54
void f_DllBattleVideoPlayer_0000DA54()
{
}

//! DllBattleVideoPlayer:0x0000DA58 f_DllBattleVideoPlayer_0000DA58
void f_DllBattleVideoPlayer_0000DA58()
{
}

//! DllBattleVideoPlayer:0x0000DAC8 f_DllBattleVideoPlayer_0000DAC8
void f_DllBattleVideoPlayer_0000DAC8()
{
}

//! DllBattleVideoPlayer:0x0000DACC f_DllBattleVideoPlayer_0000DACC
void f_DllBattleVideoPlayer_0000DACC()
{
}

