// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllTitle_000001B0();
extern "C" u8 data_DllTitle_00022D94[];
u32 f_DllTitle_00010D40();
u32 f_DllTitle_0001248C(u32);
u32 f_DllTitle_000124E0(u32);
u32 f_DllTitle_00000460(u32);
u32 f_DllTitle_00000468(u32);
u32 f_DllTitle_00000470(u32);
u32 f_DllTitle_00000478(u32);
u32 f_DllTitle_00000480(u8 *);
u32 f_DllTitle_00000488(u32);
u32 f_DllTitle_00000490(u32);
u32 f_DllTitle_00000498(u32);
u32 f_DllTitle_000004A0(u8 *);
u32 f_DllTitle_000004B0(u8 *);
u32 f_DllTitle_000004C0();
extern "C" u8 data_DllTitle_00022DA0[];
u32 f_DllTitle_000005D8(u32, u32);
u32 f_DllTitle_000005A8();
u32 f_DllTitle_000005E8();
u32 f_DllTitle_00000830(u8 *);
extern "C" u8 data_DllTitle_00022D78[];
extern "C" u8 data_DllTitle_00022D80[];

//! DllTitle:0x0000D820 f_DllTitle_0000D820
u32 f_DllTitle_0000D820(u8 *a0, u32 a1)
{
    *(u32 *)(a0 + 44) = a1;
    return 1;
}

//! DllTitle:0x0000DB98 f_DllTitle_0000DB98
u32 f_DllTitle_0000DB98(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)(a0 + 8) + 24)))(*(u32 *)(a0 + 4));
    return v0;
}

//! DllTitle:0x0000DC0C f_DllTitle_0000DC0C
void f_DllTitle_0000DC0C()
{
}

//! DllTitle:0x0000DC10 f_DllTitle_0000DC10
void f_DllTitle_0000DC10()
{
    f_DllTitle_000001B0();
}

//! DllTitle:0x0000DC14 f_DllTitle_0000DC14
void f_DllTitle_0000DC14()
{
}

//! DllTitle:0x0000DC18 f_DllTitle_0000DC18
u32 f_DllTitle_0000DC18(u32 a0, u32 a1)
{
    if (a1 == 0) {
        return a1;
    }
    u32 v0 = ((u32 (*)(u32))(*(u32 *)(data_DllTitle_00022D94 + 8)))(a1);
    return v0;
}

//! DllTitle:0x0000DC34 f_DllTitle_0000DC34
void f_DllTitle_0000DC34()
{
}

//! DllTitle:0x0000E32C f_DllTitle_0000E32C
u32 f_DllTitle_0000E32C(u32 a0, u32 a1)
{
    return *(u32 *)((u8 *)(a0 + (a1 << 2)) + 40);
}

//! DllTitle:0x0000F1E0 f_DllTitle_0000F1E0
void f_DllTitle_0000F1E0(u32 a0, u8 *a1, u8 *a2)
{
    ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)a1 + 24)))((u32)a1, (u32)a2);
    u32 v1 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a1 + 16)))((u32)a1);
    if (v1 != 0) {
        *(u32 *)(a1 + 20) = *(u32 *)(a2 + 20);
    }
}

//! DllTitle:0x00010D3C f_DllTitle_00010D3C
void f_DllTitle_00010D3C()
{
    f_DllTitle_00010D40();
}

//! DllTitle:0x00012484 f_DllTitle_00012484
void f_DllTitle_00012484(u8 *a0)
{
    f_DllTitle_0001248C(*(u32 *)(a0 + 4));
}

//! DllTitle:0x000124D8 f_DllTitle_000124D8
void f_DllTitle_000124D8(u8 *a0)
{
    f_DllTitle_000124E0(*(u32 *)(a0 + 4));
}

//! DllTitle:0x0001363C f_DllTitle_0001363C
u32 f_DllTitle_0001363C(u32 a0, u32 a1)
{
    return *(u32 *)((u8 *)(a0 + (a1 << 2)) + 28);
}

//! DllTitle:0x00013648 f_DllTitle_00013648
u32 f_DllTitle_00013648(u32 a0, u32 a1)
{
    return *(u32 *)((u8 *)(a0 + (a1 << 2)) + 16);
}

//! DllTitle:0x00015AE8 f_DllTitle_00015AE8
void f_DllTitle_00015AE8(u8 *a0)
{
    *(u32 *)(a0 + 36) = 0;
}

//! DllTitle:0x00015B40 f_DllTitle_00015B40
void f_DllTitle_00015B40(u8 *a0)
{
    f_DllTitle_00000460(*(u32 *)(a0 + 4));
}

//! DllTitle:0x00015B48 f_DllTitle_00015B48
void f_DllTitle_00015B48(u8 *a0)
{
    f_DllTitle_00000468(*(u32 *)(a0 + 4));
}

//! DllTitle:0x00015B50 f_DllTitle_00015B50
void f_DllTitle_00015B50(u8 *a0)
{
    f_DllTitle_00000470(*(u32 *)(a0 + 4));
}

//! DllTitle:0x00015B58 f_DllTitle_00015B58
void f_DllTitle_00015B58(u8 *a0)
{
    f_DllTitle_00000478(*(u32 *)(a0 + 4));
}

//! DllTitle:0x00015B68 f_DllTitle_00015B68
void f_DllTitle_00015B68(u8 *a0)
{
    f_DllTitle_00000480((a0 + 4));
}

//! DllTitle:0x00015B70 f_DllTitle_00015B70
void f_DllTitle_00015B70(u8 *a0)
{
    f_DllTitle_00000488(*(u32 *)(a0 + 4));
}

//! DllTitle:0x00015B78 f_DllTitle_00015B78
void f_DllTitle_00015B78(u8 *a0)
{
    f_DllTitle_00000490(*(u32 *)(a0 + 4));
}

//! DllTitle:0x00015B80 f_DllTitle_00015B80
void f_DllTitle_00015B80(u8 *a0)
{
    f_DllTitle_00000498(*(u32 *)(a0 + 4));
}

//! DllTitle:0x00015C20 f_DllTitle_00015C20
void f_DllTitle_00015C20()
{
    f_DllTitle_000001B0();
}

//! DllTitle:0x00015C24 f_DllTitle_00015C24
void f_DllTitle_00015C24()
{
}

//! DllTitle:0x00015C4C f_DllTitle_00015C4C
void f_DllTitle_00015C4C(u8 *a0)
{
    f_DllTitle_000004A0((a0 + 4));
}

//! DllTitle:0x00015CAC f_DllTitle_00015CAC
void f_DllTitle_00015CAC(u8 *a0)
{
    f_DllTitle_000004B0((a0 + 4));
}

//! DllTitle:0x00015D48 f_DllTitle_00015D48
void f_DllTitle_00015D48()
{
}

//! DllTitle:0x00015D4C f_DllTitle_00015D4C
void f_DllTitle_00015D4C()
{
}

//! DllTitle:0x00015DB8 f_DllTitle_00015DB8
void f_DllTitle_00015DB8()
{
}

//! DllTitle:0x00016AD0 f_DllTitle_00016AD0
void f_DllTitle_00016AD0()
{
}

//! DllTitle:0x00016DDC f_DllTitle_00016DDC
void f_DllTitle_00016DDC()
{
}

//! DllTitle:0x00017074 f_DllTitle_00017074
void f_DllTitle_00017074()
{
}

//! DllTitle:0x00017148 f_DllTitle_00017148
void f_DllTitle_00017148()
{
}

//! DllTitle:0x0001725C f_DllTitle_0001725C
void f_DllTitle_0001725C()
{
    f_DllTitle_000004C0();
}

//! DllTitle:0x00017260 f_DllTitle_00017260
void f_DllTitle_00017260(u32 a0)
{
    f_DllTitle_000005D8(*(u32 *)(data_DllTitle_00022DA0 + 64), a0);
}

//! DllTitle:0x00017274 f_DllTitle_00017274
void f_DllTitle_00017274()
{
    f_DllTitle_000005A8();
}

//! DllTitle:0x00017418 f_DllTitle_00017418
bool f_DllTitle_00017418()
{
    u32 v0 = f_DllTitle_000005E8();
    return (v0 == 4);
}

//! DllTitle:0x00017444 f_DllTitle_00017444
bool f_DllTitle_00017444()
{
    u32 v0 = f_DllTitle_000005E8();
    return (v0 == 8);
}

//! DllTitle:0x0001745C f_DllTitle_0001745C
bool f_DllTitle_0001745C()
{
    u32 v0 = f_DllTitle_000005E8();
    return (v0 == 7);
}

//! DllTitle:0x00017590 f_DllTitle_00017590
bool f_DllTitle_00017590()
{
    u32 v0 = f_DllTitle_000005E8();
    return (v0 == 3);
}

//! DllTitle:0x000175A8 f_DllTitle_000175A8
bool f_DllTitle_000175A8()
{
    u32 v0 = f_DllTitle_000005E8();
    return (v0 == 2);
}

//! DllTitle:0x000175C0 f_DllTitle_000175C0
bool f_DllTitle_000175C0()
{
    u32 v0 = f_DllTitle_000005E8();
    return (v0 == 5);
}

//! DllTitle:0x00018C9C f_DllTitle_00018C9C
void f_DllTitle_00018C9C(u8 *a0, u8 *a1)
{
    *(u32 *)(a0 + 28) = *(u32 *)(a1 + 28);
    *(u32 *)(a0 + 32) = *(u32 *)(a1 + 32);
    *(u8 *)(a0 + 24) = *(u8 *)(a1 + 24);
    *(u32 *)(a0 + 4) = *(u32 *)(a1 + 4);
    *(u32 *)(a0 + 8) = *(u32 *)(a1 + 8);
}

//! DllTitle:0x00018DBC f_DllTitle_00018DBC
void f_DllTitle_00018DBC()
{
    f_DllTitle_00010D40();
}

//! DllTitle:0x00018DC0 f_DllTitle_00018DC0
void f_DllTitle_00018DC0(u8 *a0, u8 *a1)
{
    *(u16 *)(a0 + 26) = *(u16 *)(a1 + 26);
    *(u16 *)(a0 + 28) = *(u16 *)(a1 + 28);
    *(u16 *)(a0 + 30) = *(u16 *)(a1 + 30);
    *(u16 *)(a0 + 32) = *(u16 *)(a1 + 32);
    *(u8 *)(a0 + 34) = *(u8 *)(a1 + 34);
    *(u8 *)(a0 + 35) = *(u8 *)(a1 + 35);
    *(u8 *)(a0 + 24) = *(u8 *)(a1 + 24);
    *(u32 *)(a0 + 4) = *(u32 *)(a1 + 4);
    *(u32 *)(a0 + 8) = *(u32 *)(a1 + 8);
}

//! DllTitle:0x00018F18 f_DllTitle_00018F18
void f_DllTitle_00018F18()
{
    f_DllTitle_00010D40();
}

//! DllTitle:0x000190F0 f_DllTitle_000190F0
void f_DllTitle_000190F0()
{
    f_DllTitle_00010D40();
}

//! DllTitle:0x000190F4 f_DllTitle_000190F4
void f_DllTitle_000190F4(u8 *a0, u8 *a1)
{
    *(u8 *)(a0 + 36) = *(u8 *)(a1 + 36);
    *(u8 *)(a0 + 37) = *(u8 *)(a1 + 37);
    *(u16 *)(a0 + 38) = *(u16 *)(a1 + 38);
    *(u16 *)(a0 + 40) = *(u16 *)(a1 + 40);
    *(u16 *)(a0 + 42) = *(u16 *)(a1 + 42);
    *(u16 *)(a0 + 44) = *(u16 *)(a1 + 44);
    *(u16 *)(a0 + 26) = *(u16 *)(a1 + 26);
    *(u16 *)(a0 + 28) = *(u16 *)(a1 + 28);
    *(u16 *)(a0 + 30) = *(u16 *)(a1 + 30);
    *(u16 *)(a0 + 32) = *(u16 *)(a1 + 32);
    *(u8 *)(a0 + 34) = *(u8 *)(a1 + 34);
    *(u8 *)(a0 + 35) = *(u8 *)(a1 + 35);
    *(u8 *)(a0 + 24) = *(u8 *)(a1 + 24);
    *(u32 *)(a0 + 4) = *(u32 *)(a1 + 4);
    *(u32 *)(a0 + 8) = *(u32 *)(a1 + 8);
}

//! DllTitle:0x0001B7AC f_DllTitle_0001B7AC
void f_DllTitle_0001B7AC(u8 *a0, u8 *a1)
{
    *(u32 *)(a0 + 4) = *(u32 *)(a1 + 4);
    *(u32 *)(a0 + 8) = *(u32 *)(a1 + 8);
}

//! DllTitle:0x0001B8D0 f_DllTitle_0001B8D0
u32 f_DllTitle_0001B8D0(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)(a0 + 8) + 20)))(*(u32 *)(a0 + 4));
    return v0;
}

//! DllTitle:0x0001B8E0 f_DllTitle_0001B8E0
u32 f_DllTitle_0001B8E0(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)(a0 + 8) + 4)))(*(u32 *)(a0 + 4));
    return v0;
}

//! DllTitle:0x0001B8F0 f_DllTitle_0001B8F0
u32 f_DllTitle_0001B8F0(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)(a0 + 8) + 28)))(*(u32 *)(a0 + 4));
    return v0;
}

//! DllTitle:0x0001B908 f_DllTitle_0001B908
u32 f_DllTitle_0001B908(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)(a0 + 8) + 16)))(*(u32 *)(a0 + 4));
    return v0;
}

//! DllTitle:0x0001B918 f_DllTitle_0001B918
void f_DllTitle_0001B918(u8 *a0)
{
    f_DllTitle_00000830((a0 + 4));
}

//! DllTitle:0x0001BD40 f_DllTitle_0001BD40
u32 f_DllTitle_0001BD40(u8 *a0, u8 *a1)
{
    if (*(u32 *)(a1 + 4) != *(u32 *)(a0 + 4)) {
        return 0;
    }
    if (*(u32 *)(a1 + 8) != *(u32 *)(a0 + 8)) {
        return 0;
    }
    if (*(u8 *)(a1 + 24) != *(u8 *)(a0 + 24)) {
        return 0;
    }
    if (*(u32 *)(a1 + 28) != *(u32 *)(a0 + 28)) {
        return 0;
    }
    if (*(u32 *)(a1 + 32) == *(u32 *)(a0 + 32)) {
        return 1;
    }
    return 0;
}

//! DllTitle:0x0001BF3C f_DllTitle_0001BF3C
u32 f_DllTitle_0001BF3C(u8 *a0, u8 *a1)
{
    if (*(u32 *)(a1 + 4) != *(u32 *)(a0 + 4)) {
        return 0;
    }
    if (*(u32 *)(a1 + 8) != *(u32 *)(a0 + 8)) {
        return 0;
    }
    if (*(u32 *)(a1 + 24) == *(u32 *)(a0 + 24)) {
        return 1;
    }
    return 0;
}

//! DllTitle:0x0001C1AC f_DllTitle_0001C1AC
u32 f_DllTitle_0001C1AC(u8 *a0, u8 *a1)
{
    if (*(u32 *)(a1 + 4) != *(u32 *)(a0 + 4)) {
        return 0;
    }
    if (*(u32 *)(a1 + 8) == *(u32 *)(a0 + 8)) {
        return 1;
    }
    return 0;
}

//! DllTitle:0x0001C548 f_DllTitle_0001C548
u8 *f_DllTitle_0001C548()
{
    *(u32 *)data_DllTitle_00022D78 = 0;
    *(u32 *)(data_DllTitle_00022D78 + 4) = 0;
    return data_DllTitle_00022D78;
}

//! DllTitle:0x0001C90C f_DllTitle_0001C90C
u8 *f_DllTitle_0001C90C()
{
    *(u32 *)data_DllTitle_00022D80 = 0;
    *(u32 *)(data_DllTitle_00022D80 + 4) = 0;
    return data_DllTitle_00022D80;
}

//! DllTitle:0x0001CD78 f_DllTitle_0001CD78
u8 *f_DllTitle_0001CD78()
{
    *(u32 *)(data_DllTitle_00022D94 + 4) = 0;
    *(u32 *)(data_DllTitle_00022D94 + 8) = 0;
    return data_DllTitle_00022D94;
}

//! DllTitle:0x0001D100 f_DllTitle_0001D100
void f_DllTitle_0001D100()
{
}

//! DllTitle:0x0001D104 f_DllTitle_0001D104
void f_DllTitle_0001D104()
{
}

//! DllTitle:0x0001D108 f_DllTitle_0001D108
void f_DllTitle_0001D108()
{
}

//! DllTitle:0x0001D10C f_DllTitle_0001D10C
void f_DllTitle_0001D10C()
{
}

//! DllTitle:0x0001D46C f_DllTitle_0001D46C
void f_DllTitle_0001D46C()
{
}

