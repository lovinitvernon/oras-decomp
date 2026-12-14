// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllUSSecretBase_000001A0(u32);
u32 f_DllUSSecretBase_00000270(u32);
u32 f_DllUSSecretBase_00000298(u32, u32);
u32 f_DllUSSecretBase_000002A0(u32);
u32 f_DllUSSecretBase_00000300(u32, u32);
u32 f_DllUSSecretBase_00000308(u32);
u32 f_DllUSSecretBase_00008B88(u8 *, u32);
u32 f_DllUSSecretBase_00008B88(u32, u32);
u32 f_DllUSSecretBase_0000769C(u8 *, u32, u32, u32);
u32 f_DllUSSecretBase_000075EC(u8 *, u32, u32, u32);
u32 f_DllUSSecretBase_00007420(u8 *, u32, u32, u32);
u32 f_DllUSSecretBase_00007420(u32, u32, u32, u32);
u32 f_DllUSSecretBase_00006FE4();
u32 f_DllUSSecretBase_00007420(u32, u32, u32, u8 *);
u32 f_DllUSSecretBase_0000849C(u32, u8);
u32 f_DllUSSecretBase_000001B8();
u32 f_DllUSSecretBase_000003B8(u32, u32, u32, u32);
u32 f_DllUSSecretBase_00000448(u32);
u32 f_DllUSSecretBase_000008A8(u32);
u32 f_DllUSSecretBase_00000440(u16);
u32 f_DllUSSecretBase_00000188(u16);
u32 f_DllUSSecretBase_00007B34(u32, u32);
u32 f_DllUSSecretBase_000008E8(u32);
u32 f_DllUSSecretBase_000008F8(u32);
u32 f_DllUSSecretBase_00006FE4(u8 *, u32, u32, u8);
u32 f_DllUSSecretBase_00000920(u32);

//! DllUSSecretBase:0x00000930 f_DllUSSecretBase_00000930
void f_DllUSSecretBase_00000930()
{
}

//! DllUSSecretBase:0x00000934 f_DllUSSecretBase_00000934
void f_DllUSSecretBase_00000934()
{
}

//! DllUSSecretBase:0x00000938 f_DllUSSecretBase_00000938
void f_DllUSSecretBase_00000938()
{
}

//! DllUSSecretBase:0x00000EC0 f_DllUSSecretBase_00000EC0
void f_DllUSSecretBase_00000EC0()
{
}

//! DllUSSecretBase:0x00000FF0 f_DllUSSecretBase_00000FF0
void f_DllUSSecretBase_00000FF0()
{
}

//! DllUSSecretBase:0x000013E8 f_DllUSSecretBase_000013E8
void f_DllUSSecretBase_000013E8()
{
}

//! DllUSSecretBase:0x000013EC f_DllUSSecretBase_000013EC
void f_DllUSSecretBase_000013EC()
{
}

//! DllUSSecretBase:0x00001418 f_DllUSSecretBase_00001418
void f_DllUSSecretBase_00001418()
{
}

//! DllUSSecretBase:0x00001594 f_DllUSSecretBase_00001594
void f_DllUSSecretBase_00001594()
{
}

//! DllUSSecretBase:0x00001598 f_DllUSSecretBase_00001598
void f_DllUSSecretBase_00001598()
{
}

//! DllUSSecretBase:0x0000159C f_DllUSSecretBase_0000159C
void f_DllUSSecretBase_0000159C()
{
}

//! DllUSSecretBase:0x000015A0 f_DllUSSecretBase_000015A0
void f_DllUSSecretBase_000015A0()
{
}

//! DllUSSecretBase:0x000015A4 f_DllUSSecretBase_000015A4
void f_DllUSSecretBase_000015A4(u8 *a0)
{
    f_DllUSSecretBase_000001A0(*(u32 *)(a0 + 68));
}

//! DllUSSecretBase:0x000015AC f_DllUSSecretBase_000015AC
void f_DllUSSecretBase_000015AC()
{
}

//! DllUSSecretBase:0x00002E40 f_DllUSSecretBase_00002E40
u8 *f_DllUSSecretBase_00002E40(u8 *a0)
{
    u32 v0 = f_DllUSSecretBase_00000270((u32)(a0 + 28));
    return ((u8 *)v0 - 28);
}

//! DllUSSecretBase:0x000036CC f_DllUSSecretBase_000036CC
u32 f_DllUSSecretBase_000036CC(u32 a0, u8 *a1)
{
    *(u16 *)((u8 *)*(u32 *)(a1 + 4) + 8) = (u16)0;
    return 0;
}

//! DllUSSecretBase:0x0000392C f_DllUSSecretBase_0000392C
void f_DllUSSecretBase_0000392C(u32 a0, u16 a1, u8 *a2)
{
    *(u16 *)((u8 *)*(u32 *)(a2 + 4) + 8) = a1;
    f_DllUSSecretBase_00000298(*(u32 *)(a2 + 8), (a1 & 0xFF));
}

//! DllUSSecretBase:0x00003940 f_DllUSSecretBase_00003940
u32 f_DllUSSecretBase_00003940(u32 a0, u8 *a1)
{
    u32 v0 = f_DllUSSecretBase_000002A0(*(u32 *)(a1 + 8));
    *(u16 *)((u8 *)*(u32 *)(a1 + 4) + 8) = (u16)v0;
    return v0;
}

//! DllUSSecretBase:0x0000395C f_DllUSSecretBase_0000395C
void f_DllUSSecretBase_0000395C()
{
}

//! DllUSSecretBase:0x00003960 f_DllUSSecretBase_00003960
u32 f_DllUSSecretBase_00003960(u8 *a0, u8 *a1)
{
    f_DllUSSecretBase_00000298(*(u32 *)(a1 + 8), *(u8 *)(a0 + 84));
    u32 v1 = f_DllUSSecretBase_000002A0(*(u32 *)(a1 + 8));
    *(u16 *)((u8 *)*(u32 *)(a1 + 4) + 8) = (u16)v1;
    return v1;
}

//! DllUSSecretBase:0x00003988 f_DllUSSecretBase_00003988
u32 f_DllUSSecretBase_00003988(u8 *a0, u8 *a1)
{
    u32 v0 = f_DllUSSecretBase_000002A0(*(u32 *)(a1 + 8));
    *(u8 *)(a0 + 84) = (u8)v0;
    f_DllUSSecretBase_00000298(*(u32 *)(a1 + 8), (u32)0);
    u32 v3 = f_DllUSSecretBase_000002A0(*(u32 *)(a1 + 8));
    *(u16 *)((u8 *)*(u32 *)(a1 + 4) + 8) = (u16)v3;
    return v3;
}

//! DllUSSecretBase:0x00003DA0 f_DllUSSecretBase_00003DA0
u32 f_DllUSSecretBase_00003DA0(u32 a0, u8 *a1)
{
    *(u16 *)((u8 *)*(u32 *)(a1 + 4) + 8) = (u16)0;
    return 0;
}

//! DllUSSecretBase:0x00003F84 f_DllUSSecretBase_00003F84
u32 f_DllUSSecretBase_00003F84(u32 a0, u8 *a1)
{
    *(u16 *)((u8 *)*(u32 *)(a1 + 4) + 8) = (u16)0;
    return 0;
}

//! DllUSSecretBase:0x00004358 f_DllUSSecretBase_00004358
u32 f_DllUSSecretBase_00004358(u32 a0, u8 *a1)
{
    *(u16 *)((u8 *)*(u32 *)(a1 + 4) + 8) = (u16)0;
    return 0;
}

//! DllUSSecretBase:0x00004498 f_DllUSSecretBase_00004498
void f_DllUSSecretBase_00004498(u32 a0, u16 a1, u8 *a2)
{
    *(u16 *)((u8 *)*(u32 *)(a2 + 4) + 8) = a1;
    f_DllUSSecretBase_00000300(*(u32 *)(a2 + 8), (a1 & 0xFF));
}

//! DllUSSecretBase:0x000044AC f_DllUSSecretBase_000044AC
u32 f_DllUSSecretBase_000044AC(u32 a0, u8 *a1)
{
    u32 v0 = f_DllUSSecretBase_00000308(*(u32 *)(a1 + 8));
    *(u16 *)((u8 *)*(u32 *)(a1 + 4) + 8) = (u16)v0;
    return v0;
}

//! DllUSSecretBase:0x000044C8 f_DllUSSecretBase_000044C8
void f_DllUSSecretBase_000044C8()
{
}

//! DllUSSecretBase:0x000044CC f_DllUSSecretBase_000044CC
u32 f_DllUSSecretBase_000044CC(u8 *a0, u8 *a1)
{
    f_DllUSSecretBase_00000300(*(u32 *)(a1 + 8), *(u8 *)(a0 + 84));
    u32 v1 = f_DllUSSecretBase_00000308(*(u32 *)(a1 + 8));
    *(u16 *)((u8 *)*(u32 *)(a1 + 4) + 8) = (u16)v1;
    return v1;
}

//! DllUSSecretBase:0x000044F4 f_DllUSSecretBase_000044F4
u32 f_DllUSSecretBase_000044F4(u8 *a0, u8 *a1)
{
    u32 v0 = f_DllUSSecretBase_00000308(*(u32 *)(a1 + 8));
    *(u8 *)(a0 + 84) = (u8)v0;
    f_DllUSSecretBase_00000300(*(u32 *)(a1 + 8), (u32)0);
    u32 v3 = f_DllUSSecretBase_00000308(*(u32 *)(a1 + 8));
    *(u16 *)((u8 *)*(u32 *)(a1 + 4) + 8) = (u16)v3;
    return v3;
}

//! DllUSSecretBase:0x00005590 f_DllUSSecretBase_00005590
u32 f_DllUSSecretBase_00005590(u8 *a0, u32 a1)
{
    if (a1 == 0) {
        *(u32 *)(a0 + 84) = 1;
        return f_DllUSSecretBase_00008B88(a0, (u32)0);
    }
    if (a1 != 1) {
        return (u32)a0;
    }
    *(u32 *)(a0 + 84) = 0;
    return f_DllUSSecretBase_00008B88(a0, (u32)1);
}

//! DllUSSecretBase:0x000055C4 f_DllUSSecretBase_000055C4
void f_DllUSSecretBase_000055C4()
{
}

//! DllUSSecretBase:0x000055C8 f_DllUSSecretBase_000055C8
u32 f_DllUSSecretBase_000055C8(u8 *a0)
{
    if (*(u32 *)(a0 + 84) == 0) {
        return f_DllUSSecretBase_00008B88(a0, (u32)1);
    }
    return f_DllUSSecretBase_00008B88(a0, (u32)0);
}

//! DllUSSecretBase:0x000055E4 f_DllUSSecretBase_000055E4
void f_DllUSSecretBase_000055E4(u32 a0)
{
    f_DllUSSecretBase_00008B88(a0, (u32)1);
}

//! DllUSSecretBase:0x000056F4 f_DllUSSecretBase_000056F4
void f_DllUSSecretBase_000056F4(u8 *a0, u8 *a1)
{
    *(u8 *)(a0 + 84) = (u8)*(u16 *)((u8 *)*(u32 *)(a1 + 4) + 8);
    *(u16 *)((u8 *)*(u32 *)(a1 + 4) + 8) = (u16)0;
    f_DllUSSecretBase_0000769C(a0, (u32)0, *(u32 *)(a1 + 8), (u32)0);
}

//! DllUSSecretBase:0x00005820 f_DllUSSecretBase_00005820
void f_DllUSSecretBase_00005820()
{
}

//! DllUSSecretBase:0x00005824 f_DllUSSecretBase_00005824
void f_DllUSSecretBase_00005824()
{
}

//! DllUSSecretBase:0x00005828 f_DllUSSecretBase_00005828
void f_DllUSSecretBase_00005828()
{
}

//! DllUSSecretBase:0x00005954 f_DllUSSecretBase_00005954
u32 f_DllUSSecretBase_00005954(u32 a0, u8 *a1)
{
    *(u16 *)((u8 *)*(u32 *)(a1 + 4) + 8) = (u16)0;
    return 0;
}

//! DllUSSecretBase:0x00005ABC f_DllUSSecretBase_00005ABC
void f_DllUSSecretBase_00005ABC(u8 *a0, u8 *a1)
{
    *(u8 *)(a0 + 84) = (u8)*(u16 *)((u8 *)*(u32 *)(a1 + 4) + 8);
    *(u16 *)((u8 *)*(u32 *)(a1 + 4) + 8) = (u16)0;
    f_DllUSSecretBase_000075EC(a0, (u32)0, *(u32 *)(a1 + 8), (u32)0);
}

//! DllUSSecretBase:0x00005C44 f_DllUSSecretBase_00005C44
u32 f_DllUSSecretBase_00005C44(u32 a0, u8 *a1)
{
    *(u16 *)((u8 *)*(u32 *)(a1 + 4) + 8) = (u16)0;
    return 0;
}

//! DllUSSecretBase:0x00005F6C f_DllUSSecretBase_00005F6C
void f_DllUSSecretBase_00005F6C(u8 *a0, u8 *a1)
{
    *(u16 *)((u8 *)*(u32 *)(a1 + 4) + 8) = (u16)0;
    *(u32 *)(a0 + 84) = *(u32 *)a1;
}

//! DllUSSecretBase:0x00005F84 f_DllUSSecretBase_00005F84
void f_DllUSSecretBase_00005F84(u8 *a0, u8 *a1)
{
    *(u32 *)(a0 + 84) = *(u32 *)a1;
}

//! DllUSSecretBase:0x000060B4 f_DllUSSecretBase_000060B4
u32 f_DllUSSecretBase_000060B4(u32 a0, u8 *a1)
{
    *(u16 *)((u8 *)*(u32 *)(a1 + 4) + 8) = (u16)0;
    return 0;
}

//! DllUSSecretBase:0x000060C4 f_DllUSSecretBase_000060C4
void f_DllUSSecretBase_000060C4(u8 *a0, u32 a1)
{
    f_DllUSSecretBase_00007420(a0, *(u32 *)(a0 + 84), (u32)0, a1);
}

//! DllUSSecretBase:0x000060D4 f_DllUSSecretBase_000060D4
void f_DllUSSecretBase_000060D4(u32 a0, u32 a1)
{
    f_DllUSSecretBase_00007420(a0, (u32)0, (u32)0, a1);
}

//! DllUSSecretBase:0x00006134 f_DllUSSecretBase_00006134
u32 f_DllUSSecretBase_00006134(u32 a0, u32 a1, u32 a2)
{
    if (a2 == 0) {
        return f_DllUSSecretBase_00008B88(a0, (u32)0);
    }
    return f_DllUSSecretBase_00008B88(a0, (u32)1);
}

//! DllUSSecretBase:0x0000614C f_DllUSSecretBase_0000614C
void f_DllUSSecretBase_0000614C(u32 a0)
{
    f_DllUSSecretBase_00008B88(a0, (u32)0);
}

//! DllUSSecretBase:0x00006154 f_DllUSSecretBase_00006154
void f_DllUSSecretBase_00006154(u32 a0)
{
    f_DllUSSecretBase_00008B88(a0, (u32)1);
}

//! DllUSSecretBase:0x00006694 f_DllUSSecretBase_00006694
u32 f_DllUSSecretBase_00006694(u32 a0, u8 *a1)
{
    *(u16 *)((u8 *)*(u32 *)(a1 + 4) + 8) = (u16)0;
    return 0;
}

//! DllUSSecretBase:0x00006BBC f_DllUSSecretBase_00006BBC
void f_DllUSSecretBase_00006BBC()
{
}

//! DllUSSecretBase:0x00006C34 f_DllUSSecretBase_00006C34
u32 f_DllUSSecretBase_00006C34(u32 a0, u8 *a1)
{
    *(u16 *)((u8 *)*(u32 *)(a1 + 4) + 8) = (u16)0;
    return 0;
}

//! DllUSSecretBase:0x00006FE0 f_DllUSSecretBase_00006FE0
void f_DllUSSecretBase_00006FE0()
{
    f_DllUSSecretBase_00006FE4();
}

//! DllUSSecretBase:0x000073F8 f_DllUSSecretBase_000073F8
u32 f_DllUSSecretBase_000073F8(u32 a0, u8 *a1)
{
    if (*(u16 *)((u8 *)*(u32 *)(a1 + 4) + 8) == 0) {
        return f_DllUSSecretBase_00007420(a0, (u32)0, (u32)1, a1);
    }
    return f_DllUSSecretBase_00007420(a0, (u32)1, (u32)1, a1);
}

//! DllUSSecretBase:0x00008494 f_DllUSSecretBase_00008494
void f_DllUSSecretBase_00008494(u32 a0, u8 *a1)
{
    f_DllUSSecretBase_0000849C(a0, *(u8 *)(a1 + 24));
}

//! DllUSSecretBase:0x00008B80 f_DllUSSecretBase_00008B80
void f_DllUSSecretBase_00008B80(u32 a0)
{
    f_DllUSSecretBase_00008B88(a0, (u32)1);
}

//! DllUSSecretBase:0x000090A8 f_DllUSSecretBase_000090A8
void f_DllUSSecretBase_000090A8()
{
    f_DllUSSecretBase_000001B8();
}

//! DllUSSecretBase:0x000090AC f_DllUSSecretBase_000090AC
void f_DllUSSecretBase_000090AC()
{
}

//! DllUSSecretBase:0x0000A4D0 f_DllUSSecretBase_0000A4D0
void f_DllUSSecretBase_0000A4D0()
{
}

//! DllUSSecretBase:0x0000A6B0 f_DllUSSecretBase_0000A6B0
void f_DllUSSecretBase_0000A6B0()
{
}

//! DllUSSecretBase:0x0000A6B4 f_DllUSSecretBase_0000A6B4
void f_DllUSSecretBase_0000A6B4()
{
}

//! DllUSSecretBase:0x0000B0E4 f_DllUSSecretBase_0000B0E4
void f_DllUSSecretBase_0000B0E4(u8 *a0)
{
    *(u8 *)(a0 + 240) = (u8)0;
}

//! DllUSSecretBase:0x0000B128 f_DllUSSecretBase_0000B128
u32 f_DllUSSecretBase_0000B128(u8 *a0)
{
    return *(u32 *)((u8 *)*(u32 *)(a0 + 136) + 56);
}

//! DllUSSecretBase:0x0000B17C f_DllUSSecretBase_0000B17C
void f_DllUSSecretBase_0000B17C(u32 a0, u32 a1)
{
    f_DllUSSecretBase_000003B8(a0, (u32)0, (u32)0x5A, a1);
}

//! DllUSSecretBase:0x0000B438 f_DllUSSecretBase_0000B438
void f_DllUSSecretBase_0000B438()
{
}

//! DllUSSecretBase:0x0000B43C f_DllUSSecretBase_0000B43C
void f_DllUSSecretBase_0000B43C()
{
}

//! DllUSSecretBase:0x0000B450 f_DllUSSecretBase_0000B450
void f_DllUSSecretBase_0000B450()
{
}

//! DllUSSecretBase:0x0000E444 f_DllUSSecretBase_0000E444
u32 f_DllUSSecretBase_0000E444(u8 *a0)
{
    if (*(u32 *)(a0 + 4) == 0) {
        return 0;
    }
    if (*(u16 *)((a0 + 256) + 64) == 0) {
        u32 v0 = f_DllUSSecretBase_00000448(*(u16 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 4) + 4) + 4));
        return (v0 != 0 ? 1 : v0);
    }
    return 0;
}

//! DllUSSecretBase:0x0000E5AC f_DllUSSecretBase_0000E5AC
bool f_DllUSSecretBase_0000E5AC(u8 *a0)
{
    return (*(u32 *)(a0 + 4) == 0);
}

//! DllUSSecretBase:0x0000E790 f_DllUSSecretBase_0000E790
u32 f_DllUSSecretBase_0000E790(u8 *a0)
{
    return (*(u32 *)(a0 + 12) != 0 ? 0 : *(u32 *)(a0 + 12));
}

//! DllUSSecretBase:0x0000E9A8 f_DllUSSecretBase_0000E9A8
void f_DllUSSecretBase_0000E9A8(u32 a0, u32 a1)
{
    f_DllUSSecretBase_000008A8(a1);
}

//! DllUSSecretBase:0x0000E9B0 f_DllUSSecretBase_0000E9B0
void f_DllUSSecretBase_0000E9B0(u8 *a0)
{
    f_DllUSSecretBase_00000440(*(u16 *)(a0 + 4));
}

//! DllUSSecretBase:0x0000EE14 f_DllUSSecretBase_0000EE14
void f_DllUSSecretBase_0000EE14(u8 *a0)
{
    f_DllUSSecretBase_00000188(*(u16 *)(a0 + 4));
}

//! DllUSSecretBase:0x0000EE1C f_DllUSSecretBase_0000EE1C
u32 f_DllUSSecretBase_0000EE1C(u8 *a0, u32 a1)
{
    f_DllUSSecretBase_00007B34(a1, (u32)(a0 + 58));
    return a1;
}

//! DllUSSecretBase:0x0000EE38 f_DllUSSecretBase_0000EE38
u32 f_DllUSSecretBase_0000EE38(u8 *a0, u32 a1, u32 a2)
{
    if (*(u16 *)(a0 + 58) > a1) {
        return 0;
    }
    if (a1 >= (*(u16 *)(a0 + 58) + *(u16 *)(a0 + 62))) {
        return 0;
    }
    if (a2 < *(u16 *)(a0 + 60)) {
        return 0;
    }
    if ((*(u16 *)(a0 + 64) + *(u16 *)(a0 + 60)) > a2) {
        return 1;
    }
    return 0;
}

//! DllUSSecretBase:0x0000F1F4 f_DllUSSecretBase_0000F1F4
void f_DllUSSecretBase_0000F1F4(u32 a0, u32 a1)
{
    f_DllUSSecretBase_000008E8(a1);
}

//! DllUSSecretBase:0x0000F558 f_DllUSSecretBase_0000F558
void f_DllUSSecretBase_0000F558(u32 a0, u32 a1)
{
    f_DllUSSecretBase_000008F8(a1);
}

//! DllUSSecretBase:0x0000F560 f_DllUSSecretBase_0000F560
void f_DllUSSecretBase_0000F560(u32 a0, u32 a1)
{
    f_DllUSSecretBase_000008F8(a1);
}

//! DllUSSecretBase:0x0000F568 f_DllUSSecretBase_0000F568
void f_DllUSSecretBase_0000F568()
{
    f_DllUSSecretBase_00006FE4();
}

//! DllUSSecretBase:0x0000F5BC f_DllUSSecretBase_0000F5BC
u32 f_DllUSSecretBase_0000F5BC(u8 *a0, u32 a1, u32 a2)
{
    if (*(u8 *)(a0 + 84) == 0) {
        return 0;
    }
    return f_DllUSSecretBase_00006FE4(a0, a1, a2, *(u8 *)(a0 + 84));
}

//! DllUSSecretBase:0x0000F5D4 f_DllUSSecretBase_0000F5D4
void f_DllUSSecretBase_0000F5D4()
{
    f_DllUSSecretBase_00006FE4();
}

//! DllUSSecretBase:0x0000F794 f_DllUSSecretBase_0000F794
void f_DllUSSecretBase_0000F794()
{
    f_DllUSSecretBase_00006FE4();
}

//! DllUSSecretBase:0x0000F798 f_DllUSSecretBase_0000F798
void f_DllUSSecretBase_0000F798()
{
    f_DllUSSecretBase_00006FE4();
}

//! DllUSSecretBase:0x000103F8 f_DllUSSecretBase_000103F8
u32 f_DllUSSecretBase_000103F8(u32 a0, u32 a1)
{
    u32 v0 = f_DllUSSecretBase_000008A8(a1);
    if (v0 != 0) {
        return 1;
    }
    u32 v1 = f_DllUSSecretBase_00000920(a1);
    if (v1 == 0) {
        return v1;
    }
    return 1;
}

//! DllUSSecretBase:0x000104D8 f_DllUSSecretBase_000104D8
void f_DllUSSecretBase_000104D8(u32 a0, u32 a1)
{
    f_DllUSSecretBase_000008F8(a1);
}

//! DllUSSecretBase:0x00010584 f_DllUSSecretBase_00010584
void f_DllUSSecretBase_00010584()
{
    f_DllUSSecretBase_00006FE4();
}

//! DllUSSecretBase:0x0001063C f_DllUSSecretBase_0001063C
u32 f_DllUSSecretBase_0001063C(u8 *a0, u32 a1, u32 a2)
{
    if (*(u8 *)(a0 + 84) == 0) {
        return 0;
    }
    return f_DllUSSecretBase_00006FE4(a0, a1, a2, *(u8 *)(a0 + 84));
}

//! DllUSSecretBase:0x00010790 f_DllUSSecretBase_00010790
void f_DllUSSecretBase_00010790()
{
}

//! DllUSSecretBase:0x00010970 f_DllUSSecretBase_00010970
void f_DllUSSecretBase_00010970()
{
}

//! DllUSSecretBase:0x00010974 f_DllUSSecretBase_00010974
void f_DllUSSecretBase_00010974()
{
}

//! DllUSSecretBase:0x00010F1C f_DllUSSecretBase_00010F1C
void f_DllUSSecretBase_00010F1C()
{
}

