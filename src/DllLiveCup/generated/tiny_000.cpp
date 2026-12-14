// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllLiveCup_000002A8();
u32 f_DllLiveCup_000003C8(u32, u32, u32);
u32 f_DllLiveCup_000003D0(u32);
u32 f_DllLiveCup_000004F0(u32);
u32 f_DllLiveCup_000005A8(u32, u32, u32, u32);
u32 f_DllLiveCup_000090C0(u8 *);

//! DllLiveCup:0x00000760 f_DllLiveCup_00000760
void f_DllLiveCup_00000760()
{
}

//! DllLiveCup:0x00000764 f_DllLiveCup_00000764
void f_DllLiveCup_00000764()
{
}

//! DllLiveCup:0x00000768 f_DllLiveCup_00000768
void f_DllLiveCup_00000768()
{
}

//! DllLiveCup:0x0000076C f_DllLiveCup_0000076C
void f_DllLiveCup_0000076C()
{
}

//! DllLiveCup:0x00000770 f_DllLiveCup_00000770
void f_DllLiveCup_00000770()
{
}

//! DllLiveCup:0x00001E24 f_DllLiveCup_00001E24
void f_DllLiveCup_00001E24()
{
}

//! DllLiveCup:0x00001E30 f_DllLiveCup_00001E30
void f_DllLiveCup_00001E30()
{
    f_DllLiveCup_000002A8();
}

//! DllLiveCup:0x00001E84 f_DllLiveCup_00001E84
void f_DllLiveCup_00001E84()
{
}

//! DllLiveCup:0x00001E90 f_DllLiveCup_00001E90
void f_DllLiveCup_00001E90()
{
    f_DllLiveCup_000002A8();
}

//! DllLiveCup:0x00002088 f_DllLiveCup_00002088
u32 f_DllLiveCup_00002088(u8 *a0, u32 a1)
{
    if (*(u32 *)(a0 + 132) == 0) {
        return 1;
    }
    u32 v0 = f_DllLiveCup_000003C8(a1, (u32)0x10, (u32)0);
    if (v0 == 0) {
        return 1;
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 132)) + 12)))(*(u32 *)(a0 + 132));
    return 0;
}

//! DllLiveCup:0x000020EC f_DllLiveCup_000020EC
void f_DllLiveCup_000020EC()
{
}

//! DllLiveCup:0x000020F8 f_DllLiveCup_000020F8
void f_DllLiveCup_000020F8()
{
    f_DllLiveCup_000002A8();
}

//! DllLiveCup:0x00002420 f_DllLiveCup_00002420
void f_DllLiveCup_00002420()
{
}

//! DllLiveCup:0x0000242C f_DllLiveCup_0000242C
void f_DllLiveCup_0000242C()
{
    f_DllLiveCup_000002A8();
}

//! DllLiveCup:0x0000262C f_DllLiveCup_0000262C
u32 f_DllLiveCup_0000262C(u8 *a0, u32 a1)
{
    if (*(u32 *)(a0 + 132) == 0) {
        return 1;
    }
    u32 v0 = f_DllLiveCup_000003D0(a1);
    if (v0 == 0) {
        return 1;
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 132)) + 12)))(*(u32 *)(a0 + 132));
    return 0;
}

//! DllLiveCup:0x0000279C f_DllLiveCup_0000279C
void f_DllLiveCup_0000279C()
{
}

//! DllLiveCup:0x000027A8 f_DllLiveCup_000027A8
void f_DllLiveCup_000027A8()
{
    f_DllLiveCup_000002A8();
}

//! DllLiveCup:0x00002918 f_DllLiveCup_00002918
u32 f_DllLiveCup_00002918(u8 *a0, u32 a1)
{
    if (*(u32 *)(a0 + 132) == 0) {
        return 1;
    }
    if (*(u8 *)(a0 + 136) != 1) {
        return 1;
    }
    u32 v0 = f_DllLiveCup_000003C8(a1, (u32)0x20, (u32)0);
    if (v0 == 0) {
        return 1;
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 132)) + 8)))(*(u32 *)(a0 + 132));
    return 0;
}

//! DllLiveCup:0x00002A40 f_DllLiveCup_00002A40
void f_DllLiveCup_00002A40()
{
}

//! DllLiveCup:0x00002A4C f_DllLiveCup_00002A4C
void f_DllLiveCup_00002A4C()
{
    f_DllLiveCup_000002A8();
}

//! DllLiveCup:0x00002BE0 f_DllLiveCup_00002BE0
void f_DllLiveCup_00002BE0()
{
}

//! DllLiveCup:0x00002E70 f_DllLiveCup_00002E70
void f_DllLiveCup_00002E70()
{
}

//! DllLiveCup:0x000032FC f_DllLiveCup_000032FC
void f_DllLiveCup_000032FC()
{
}

//! DllLiveCup:0x000034FC f_DllLiveCup_000034FC
u32 f_DllLiveCup_000034FC(u8 *a0)
{
    if (*(u32 *)((u8 *)*(u32 *)(a0 + 36) + 8) == 0) {
        return *(u32 *)((u8 *)*(u32 *)(a0 + 36) + 8);
    }
    return f_DllLiveCup_000004F0(*(u32 *)((u8 *)*(u32 *)(a0 + 36) + 8));
}

//! DllLiveCup:0x00003740 f_DllLiveCup_00003740
u32 f_DllLiveCup_00003740(u8 *a0)
{
    if (*(u32 *)(a0 + 52) != 2) {
        return (u32)a0;
    }
    if (*(u8 *)((u8 *)*(u32 *)(a0 + 48) + 12) == 0) {
        return (u32)a0;
    }
    *(u8 *)(a0 + 56) = (u8)1;
    *(u8 *)(a0 + 57) = (u8)0x11;
    return (u32)a0;
}

//! DllLiveCup:0x00003770 f_DllLiveCup_00003770
void f_DllLiveCup_00003770()
{
}

//! DllLiveCup:0x00004060 f_DllLiveCup_00004060
u32 f_DllLiveCup_00004060(u8 *a0)
{
    if (*(u32 *)(a0 + 52) != 2) {
        return *(u32 *)(a0 + 52);
    }
    f_DllLiveCup_000005A8((u32)0x60000, (u32)0, (u32)0xFFFFFFFF, (u32)0);
    *(u32 *)(a0 + 52) = 3;
    return 3;
}

//! DllLiveCup:0x00004094 f_DllLiveCup_00004094
void f_DllLiveCup_00004094(u8 *a0)
{
    if (*(u32 *)(a0 + 52) == 4) {
        *(u32 *)(a0 + 52) = 1;
    }
}

//! DllLiveCup:0x000042E0 f_DllLiveCup_000042E0
u32 f_DllLiveCup_000042E0(u8 *a0)
{
    return (*(u8 *)(a0 + 56) != 1 ? 0 : *(u8 *)(a0 + 56));
}

//! DllLiveCup:0x0000434C f_DllLiveCup_0000434C
void f_DllLiveCup_0000434C()
{
}

//! DllLiveCup:0x00005D6C f_DllLiveCup_00005D6C
u32 f_DllLiveCup_00005D6C(u8 *a0)
{
    if (*(u32 *)(a0 + 52) != 7) {
        return *(u32 *)(a0 + 52);
    }
    f_DllLiveCup_000005A8((u32)0x60000, (u32)0, (u32)0xFFFFFFFF, (u32)0);
    *(u32 *)(a0 + 52) = 6;
    return 6;
}

//! DllLiveCup:0x00005E5C f_DllLiveCup_00005E5C
void f_DllLiveCup_00005E5C()
{
}

//! DllLiveCup:0x00006584 f_DllLiveCup_00006584
void f_DllLiveCup_00006584()
{
}

//! DllLiveCup:0x00006C5C f_DllLiveCup_00006C5C
void f_DllLiveCup_00006C5C()
{
}

//! DllLiveCup:0x00006C60 f_DllLiveCup_00006C60
void f_DllLiveCup_00006C60()
{
}

//! DllLiveCup:0x00006C64 f_DllLiveCup_00006C64
void f_DllLiveCup_00006C64()
{
}

//! DllLiveCup:0x00006C68 f_DllLiveCup_00006C68
void f_DllLiveCup_00006C68()
{
}

//! DllLiveCup:0x00007648 f_DllLiveCup_00007648
void f_DllLiveCup_00007648(u8 *a0)
{
    if ((u32)((u8 *)*(u32 *)(a0 + 52) - 1) >= 0xC) {
        return;
    }
    if (*(u8 *)(a0 + 90) != 1) {
        return;
    }
    f_DllLiveCup_000005A8((u32)0x60003, (u32)0, (u32)0xFFFFFFFF, (u32)0);
    *(u8 *)(a0 + 90) = (u8)2;
}

//! DllLiveCup:0x00007690 f_DllLiveCup_00007690
u32 f_DllLiveCup_00007690(u8 *a0)
{
    if ((u32)((u8 *)*(u32 *)(a0 + 52) - 1) >= 0xC) {
        return (u32)a0;
    }
    if (*(u8 *)(a0 + 90) == 3) {
        *(u8 *)(a0 + 90) = (u8)0;
    }
    return (u32)a0;
}

//! DllLiveCup:0x000081F4 f_DllLiveCup_000081F4
void f_DllLiveCup_000081F4()
{
}

//! DllLiveCup:0x000081F8 f_DllLiveCup_000081F8
void f_DllLiveCup_000081F8()
{
}

//! DllLiveCup:0x000081FC f_DllLiveCup_000081FC
void f_DllLiveCup_000081FC()
{
}

//! DllLiveCup:0x0000879C f_DllLiveCup_0000879C
void f_DllLiveCup_0000879C()
{
}

//! DllLiveCup:0x000087A0 f_DllLiveCup_000087A0
void f_DllLiveCup_000087A0()
{
}

//! DllLiveCup:0x000087A4 f_DllLiveCup_000087A4
void f_DllLiveCup_000087A4()
{
}

//! DllLiveCup:0x000087A8 f_DllLiveCup_000087A8
void f_DllLiveCup_000087A8()
{
}

//! DllLiveCup:0x00008DE0 f_DllLiveCup_00008DE0
void f_DllLiveCup_00008DE0()
{
}

//! DllLiveCup:0x00008FB0 f_DllLiveCup_00008FB0
u32 f_DllLiveCup_00008FB0(u8 *a0)
{
    return (*(u8 *)(a0 + 56) != 1 ? 0 : *(u8 *)(a0 + 56));
}

//! DllLiveCup:0x000090B8 f_DllLiveCup_000090B8
void f_DllLiveCup_000090B8(u8 *a0)
{
    f_DllLiveCup_000090C0((a0 - 76));
}

//! DllLiveCup:0x00009284 f_DllLiveCup_00009284
void f_DllLiveCup_00009284()
{
}

//! DllLiveCup:0x00009E10 f_DllLiveCup_00009E10
void f_DllLiveCup_00009E10()
{
}

//! DllLiveCup:0x00009FB4 f_DllLiveCup_00009FB4
void f_DllLiveCup_00009FB4()
{
}

//! DllLiveCup:0x0000A160 f_DllLiveCup_0000A160
void f_DllLiveCup_0000A160()
{
}

//! DllLiveCup:0x0000A2A0 f_DllLiveCup_0000A2A0
void f_DllLiveCup_0000A2A0()
{
}

//! DllLiveCup:0x0000A318 f_DllLiveCup_0000A318
void f_DllLiveCup_0000A318()
{
}

//! DllLiveCup:0x0000A31C f_DllLiveCup_0000A31C
void f_DllLiveCup_0000A31C()
{
}

//! DllLiveCup:0x0000A320 f_DllLiveCup_0000A320
void f_DllLiveCup_0000A320()
{
}

//! DllLiveCup:0x0000A324 f_DllLiveCup_0000A324
void f_DllLiveCup_0000A324()
{
}

//! DllLiveCup:0x0000A4B0 f_DllLiveCup_0000A4B0
void f_DllLiveCup_0000A4B0()
{
}

//! DllLiveCup:0x0000A4B4 f_DllLiveCup_0000A4B4
void f_DllLiveCup_0000A4B4()
{
}

//! DllLiveCup:0x0000A4B8 f_DllLiveCup_0000A4B8
void f_DllLiveCup_0000A4B8()
{
}

//! DllLiveCup:0x0000A4BC f_DllLiveCup_0000A4BC
void f_DllLiveCup_0000A4BC()
{
}

//! DllLiveCup:0x0000A4C0 f_DllLiveCup_0000A4C0
void f_DllLiveCup_0000A4C0()
{
}

//! DllLiveCup:0x0000A4C4 f_DllLiveCup_0000A4C4
void f_DllLiveCup_0000A4C4()
{
}

//! DllLiveCup:0x0000A4C8 f_DllLiveCup_0000A4C8
void f_DllLiveCup_0000A4C8()
{
}

//! DllLiveCup:0x0000A5BC f_DllLiveCup_0000A5BC
void f_DllLiveCup_0000A5BC()
{
}

//! DllLiveCup:0x0000A634 f_DllLiveCup_0000A634
void f_DllLiveCup_0000A634()
{
}

