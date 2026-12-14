// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllHologramMail_0000273C(u8 *);
u32 f_DllHologramMail_00002A70(u8 *);
u32 f_DllHologramMail_000003C8(u32, u32);
u32 f_DllHologramMail_00000388(u32, u32, u32, u32);
u32 f_DllHologramMail_00000478();
u32 f_DllHologramMail_00000590();
u32 f_DllHologramMail_000007A0();
u32 f_DllHologramMail_00000BE8(u32, u32, u32);
u32 f_DllHologramMail_000099DC(u8 *);
u32 f_DllHologramMail_00000328();
u32 f_DllHologramMail_0000A240(u8 *);
u32 f_DllHologramMail_00000CC0();
u32 f_DllHologramMail_00000CC8();
u32 f_DllHologramMail_0000B2EC(u8 *);
u32 f_DllHologramMail_0000648C(u32, u32);
u32 f_DllHologramMail_000001F8(u32, u32);
u32 f_DllHologramMail_00000328(u8 *);

//! DllHologramMail:0x00000DB0 f_DllHologramMail_00000DB0
void f_DllHologramMail_00000DB0()
{
}

//! DllHologramMail:0x00002734 f_DllHologramMail_00002734
void f_DllHologramMail_00002734(u8 *a0)
{
    f_DllHologramMail_0000273C((a0 - 116));
}

//! DllHologramMail:0x00002A68 f_DllHologramMail_00002A68
void f_DllHologramMail_00002A68(u8 *a0)
{
    f_DllHologramMail_00002A70((a0 - 116));
}

//! DllHologramMail:0x00002CD4 f_DllHologramMail_00002CD4
u32 f_DllHologramMail_00002CD4(u8 *a0)
{
    if (*(u32 *)(a0 + 160) == 0) {
        return 1;
    }
    u32 v0 = f_DllHologramMail_000003C8(*(u32 *)(a0 + 160), (u32)0xFFFFFFFF);
    return (v0 ^ 1);
}

//! DllHologramMail:0x00002CF8 f_DllHologramMail_00002CF8
u32 f_DllHologramMail_00002CF8(u8 *a0, u32 a1)
{
    f_DllHologramMail_00000388(a1, (u32)0, (u32)0xFFFFFFFF, (u32)0);
    *(u32 *)(a0 + 160) = a1;
    return 1;
}

//! DllHologramMail:0x000032EC f_DllHologramMail_000032EC
void f_DllHologramMail_000032EC()
{
    f_DllHologramMail_00000478();
}

//! DllHologramMail:0x0000357C f_DllHologramMail_0000357C
void f_DllHologramMail_0000357C()
{
}

//! DllHologramMail:0x00003654 f_DllHologramMail_00003654
void f_DllHologramMail_00003654()
{
}

//! DllHologramMail:0x00003658 f_DllHologramMail_00003658
void f_DllHologramMail_00003658()
{
}

//! DllHologramMail:0x00003B58 f_DllHologramMail_00003B58
void f_DllHologramMail_00003B58()
{
    f_DllHologramMail_00000590();
}

//! DllHologramMail:0x00003C50 f_DllHologramMail_00003C50
void f_DllHologramMail_00003C50()
{
}

//! DllHologramMail:0x00005020 f_DllHologramMail_00005020
void f_DllHologramMail_00005020()
{
    f_DllHologramMail_000007A0();
}

//! DllHologramMail:0x00005104 f_DllHologramMail_00005104
void f_DllHologramMail_00005104()
{
}

//! DllHologramMail:0x00005108 f_DllHologramMail_00005108
void f_DllHologramMail_00005108()
{
}

//! DllHologramMail:0x0000560C f_DllHologramMail_0000560C
void f_DllHologramMail_0000560C()
{
}

//! DllHologramMail:0x00005DF4 f_DllHologramMail_00005DF4
u32 f_DllHologramMail_00005DF4(u8 *a0, u32 a1)
{
    if (*(u32 *)(a0 + 128) == 0) {
        return *(u32 *)(a0 + 128);
    }
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 128)))))(*(u32 *)(a0 + 128), (u16)a1);
    return v0;
}

//! DllHologramMail:0x00008F40 f_DllHologramMail_00008F40
void f_DllHologramMail_00008F40()
{
}

//! DllHologramMail:0x00008F44 f_DllHologramMail_00008F44
void f_DllHologramMail_00008F44()
{
}

//! DllHologramMail:0x00008F48 f_DllHologramMail_00008F48
void f_DllHologramMail_00008F48()
{
}

//! DllHologramMail:0x00008F4C f_DllHologramMail_00008F4C
void f_DllHologramMail_00008F4C()
{
}

//! DllHologramMail:0x00008F50 f_DllHologramMail_00008F50
void f_DllHologramMail_00008F50()
{
}

//! DllHologramMail:0x00008F54 f_DllHologramMail_00008F54
void f_DllHologramMail_00008F54()
{
}

//! DllHologramMail:0x00008F58 f_DllHologramMail_00008F58
void f_DllHologramMail_00008F58()
{
}

//! DllHologramMail:0x00008F5C f_DllHologramMail_00008F5C
void f_DllHologramMail_00008F5C()
{
}

//! DllHologramMail:0x00009410 f_DllHologramMail_00009410
u32 f_DllHologramMail_00009410(u8 *a0, u32 a1)
{
    if (a1 != 2) {
        return (u32)a0;
    }
    u32 v0 = f_DllHologramMail_00000BE8(*(u32 *)(a0 + 8), (u32)0, (u32)2);
    *(u32 *)(a0 + 40) = v0;
    *(u8 *)(a0 + 36) = (u8)0;
    return v0;
}

//! DllHologramMail:0x00009600 f_DllHologramMail_00009600
void f_DllHologramMail_00009600(u8 *a0)
{
    *(u8 *)(a0 + 24) = (u8)0xA;
}

//! DllHologramMail:0x000099D4 f_DllHologramMail_000099D4
void f_DllHologramMail_000099D4(u8 *a0)
{
    f_DllHologramMail_000099DC((a0 - 4));
}

//! DllHologramMail:0x0000A008 f_DllHologramMail_0000A008
void f_DllHologramMail_0000A008()
{
}

//! DllHologramMail:0x0000A00C f_DllHologramMail_0000A00C
void f_DllHologramMail_0000A00C()
{
}

//! DllHologramMail:0x0000A010 f_DllHologramMail_0000A010
void f_DllHologramMail_0000A010(u8 *a0)
{
    *(u8 *)(a0 + 28) = (u8)9;
}

//! DllHologramMail:0x0000A114 f_DllHologramMail_0000A114
void f_DllHologramMail_0000A114()
{
}

//! DllHologramMail:0x0000A118 f_DllHologramMail_0000A118
void f_DllHologramMail_0000A118(u8 *a0)
{
    *(u8 *)(a0 + 42) = (u8)0;
    *(u16 *)(a0 + 128) = (u16)0;
}

//! DllHologramMail:0x0000A128 f_DllHologramMail_0000A128
void f_DllHologramMail_0000A128()
{
    f_DllHologramMail_00000328();
}

//! DllHologramMail:0x0000A12C f_DllHologramMail_0000A12C
void f_DllHologramMail_0000A12C()
{
}

//! DllHologramMail:0x0000A238 f_DllHologramMail_0000A238
void f_DllHologramMail_0000A238(u8 *a0)
{
    f_DllHologramMail_0000A240((a0 - 4));
}

//! DllHologramMail:0x0000A56C f_DllHologramMail_0000A56C
void f_DllHologramMail_0000A56C(u8 *a0)
{
    *(u8 *)(a0 + 40) = (u8)0xB;
}

//! DllHologramMail:0x0000A5E4 f_DllHologramMail_0000A5E4
u32 f_DllHologramMail_0000A5E4(u8 *a0, u32 a1, u32 a2)
{
    *(u32 *)(a0 + 48) = a2;
    *(u8 *)(a0 + 42) = (u8)1;
    u32 v2 = f_DllHologramMail_00000CC0();
    *(u8 *)(a0 + 324) = (u8)1;
    return v2;
}

//! DllHologramMail:0x0000A6F0 f_DllHologramMail_0000A6F0
void f_DllHologramMail_0000A6F0()
{
}

//! DllHologramMail:0x0000A6F4 f_DllHologramMail_0000A6F4
u32 f_DllHologramMail_0000A6F4(u8 *a0)
{
    *(u8 *)(a0 + 43) = (u8)1;
    f_DllHologramMail_00000CC8();
    *(u8 *)(a0 + 324) = (u8)0;
    return 0;
}

//! DllHologramMail:0x0000A714 f_DllHologramMail_0000A714
void f_DllHologramMail_0000A714(u8 *a0)
{
    *(u8 *)(a0 + 324) = (u8)1;
}

//! DllHologramMail:0x0000A78C f_DllHologramMail_0000A78C
void f_DllHologramMail_0000A78C(u8 *a0)
{
    *(u8 *)(a0 + 324) = (u8)1;
}

//! DllHologramMail:0x0000A81C f_DllHologramMail_0000A81C
void f_DllHologramMail_0000A81C()
{
    f_DllHologramMail_00000328();
}

//! DllHologramMail:0x0000A820 f_DllHologramMail_0000A820
void f_DllHologramMail_0000A820()
{
}

//! DllHologramMail:0x0000B2E4 f_DllHologramMail_0000B2E4
void f_DllHologramMail_0000B2E4(u8 *a0)
{
    f_DllHologramMail_0000B2EC((a0 - 4));
}

//! DllHologramMail:0x0000B870 f_DllHologramMail_0000B870
u32 f_DllHologramMail_0000B870(u8 *a0)
{
    f_DllHologramMail_0000648C(*(u32 *)((a0 + 32768) + 780), (u32)0);
    return 1;
}

//! DllHologramMail:0x0000B88C f_DllHologramMail_0000B88C
void f_DllHologramMail_0000B88C(u8 *a0)
{
    *(u8 *)((a0 + 32768) + 836) = (u8)0xF;
}

//! DllHologramMail:0x0000B89C f_DllHologramMail_0000B89C
void f_DllHologramMail_0000B89C(u8 *a0)
{
    *(u8 *)((a0 + 32768) + 836) = (u8)4;
}

//! DllHologramMail:0x0000B8AC f_DllHologramMail_0000B8AC
void f_DllHologramMail_0000B8AC()
{
}

//! DllHologramMail:0x0000B8D8 f_DllHologramMail_0000B8D8
void f_DllHologramMail_0000B8D8()
{
}

//! DllHologramMail:0x0000B8DC f_DllHologramMail_0000B8DC
void f_DllHologramMail_0000B8DC(u8 *a0)
{
    if (*(u8 *)((a0 + 32768) + 788) == 7) {
        *(u8 *)((a0 + 32768) + 788) = (u8)8;
    }
}

//! DllHologramMail:0x0000BC00 f_DllHologramMail_0000BC00
u32 f_DllHologramMail_0000BC00(u8 *a0)
{
    u32 v0 = f_DllHologramMail_000001F8(*(u32 *)(a0 + 8), (u32)0);
    *(u8 *)(a0 + 17) = (u8)2;
    *(u8 *)(a0 + 16) = (u8)2;
    return v0;
}

//! DllHologramMail:0x0000BD4C f_DllHologramMail_0000BD4C
void f_DllHologramMail_0000BD4C()
{
    f_DllHologramMail_00000328();
}

//! DllHologramMail:0x0000BD50 f_DllHologramMail_0000BD50
void f_DllHologramMail_0000BD50()
{
}

//! DllHologramMail:0x0000C26C f_DllHologramMail_0000C26C
void f_DllHologramMail_0000C26C()
{
}

//! DllHologramMail:0x0000C278 f_DllHologramMail_0000C278
void f_DllHologramMail_0000C278()
{
}

//! DllHologramMail:0x0000C27C f_DllHologramMail_0000C27C
void f_DllHologramMail_0000C27C()
{
}

//! DllHologramMail:0x0000C280 f_DllHologramMail_0000C280
void f_DllHologramMail_0000C280()
{
}

//! DllHologramMail:0x0000C314 f_DllHologramMail_0000C314
void f_DllHologramMail_0000C314()
{
}

//! DllHologramMail:0x0000C318 f_DllHologramMail_0000C318
void f_DllHologramMail_0000C318()
{
}

//! DllHologramMail:0x0000C31C f_DllHologramMail_0000C31C
void f_DllHologramMail_0000C31C()
{
}

//! DllHologramMail:0x0000C320 f_DllHologramMail_0000C320
void f_DllHologramMail_0000C320()
{
}

//! DllHologramMail:0x0000C398 f_DllHologramMail_0000C398
void f_DllHologramMail_0000C398()
{
}

//! DllHologramMail:0x0000C3A4 f_DllHologramMail_0000C3A4
void f_DllHologramMail_0000C3A4()
{
}

//! DllHologramMail:0x0000C3A8 f_DllHologramMail_0000C3A8
void f_DllHologramMail_0000C3A8()
{
}

//! DllHologramMail:0x0000C3AC f_DllHologramMail_0000C3AC
void f_DllHologramMail_0000C3AC()
{
}

//! DllHologramMail:0x0000C3B0 f_DllHologramMail_0000C3B0
void f_DllHologramMail_0000C3B0()
{
}

//! DllHologramMail:0x0000C3B4 f_DllHologramMail_0000C3B4
void f_DllHologramMail_0000C3B4()
{
}

//! DllHologramMail:0x0000C420 f_DllHologramMail_0000C420
bool f_DllHologramMail_0000C420(u8 *a0)
{
    return (*(u8 *)(a0 + 56) == 0);
}

//! DllHologramMail:0x0000CD48 f_DllHologramMail_0000CD48
u32 f_DllHologramMail_0000CD48(u8 *a0)
{
    if (*(u32 *)(a0 + 44) == 0) {
        return 1;
    }
    u32 v0 = f_DllHologramMail_000003C8(*(u32 *)(a0 + 44), (u32)0xFFFFFFFF);
    return (v0 ^ 1);
}

//! DllHologramMail:0x0000CE44 f_DllHologramMail_0000CE44
void f_DllHologramMail_0000CE44()
{
}

//! DllHologramMail:0x0000CF20 f_DllHologramMail_0000CF20
void f_DllHologramMail_0000CF20()
{
}

//! DllHologramMail:0x0000CF24 f_DllHologramMail_0000CF24
void f_DllHologramMail_0000CF24()
{
}

//! DllHologramMail:0x0000D134 f_DllHologramMail_0000D134
void f_DllHologramMail_0000D134()
{
}

//! DllHologramMail:0x0000D240 f_DllHologramMail_0000D240
void f_DllHologramMail_0000D240()
{
}

//! DllHologramMail:0x0000D244 f_DllHologramMail_0000D244
void f_DllHologramMail_0000D244()
{
}

//! DllHologramMail:0x0000D2A0 f_DllHologramMail_0000D2A0
void f_DllHologramMail_0000D2A0()
{
}

//! DllHologramMail:0x0000D2A4 f_DllHologramMail_0000D2A4
void f_DllHologramMail_0000D2A4(u8 *a0)
{
    *(u8 *)(a0 + 38) = (u8)0;
    *(u16 *)(a0 + 124) = (u16)0;
}

//! DllHologramMail:0x0000D2B4 f_DllHologramMail_0000D2B4
void f_DllHologramMail_0000D2B4(u8 *a0)
{
    f_DllHologramMail_00000328((a0 - 4));
}

//! DllHologramMail:0x0000D2BC f_DllHologramMail_0000D2BC
u8 *f_DllHologramMail_0000D2BC(u8 *a0)
{
    return (a0 - 4);
}

//! DllHologramMail:0x0000D538 f_DllHologramMail_0000D538
void f_DllHologramMail_0000D538(u8 *a0)
{
    f_DllHologramMail_00000328((a0 - 4));
}

//! DllHologramMail:0x0000D540 f_DllHologramMail_0000D540
u8 *f_DllHologramMail_0000D540(u8 *a0)
{
    return (a0 - 4);
}

//! DllHologramMail:0x0000D588 f_DllHologramMail_0000D588
void f_DllHologramMail_0000D588(u8 *a0)
{
    *(u8 *)(a0 + 316) = (u8)1;
}

//! DllHologramMail:0x0000D594 f_DllHologramMail_0000D594
void f_DllHologramMail_0000D594(u8 *a0)
{
    *(u8 *)(a0 + 316) = (u8)1;
}

//! DllHologramMail:0x0000D64C f_DllHologramMail_0000D64C
void f_DllHologramMail_0000D64C()
{
}

//! DllHologramMail:0x0000D650 f_DllHologramMail_0000D650
void f_DllHologramMail_0000D650()
{
}

//! DllHologramMail:0x0000DB8C f_DllHologramMail_0000DB8C
void f_DllHologramMail_0000DB8C()
{
    f_DllHologramMail_00000328();
}

//! DllHologramMail:0x0000DB90 f_DllHologramMail_0000DB90
void f_DllHologramMail_0000DB90()
{
}

//! DllHologramMail:0x0000DFA0 f_DllHologramMail_0000DFA0
void f_DllHologramMail_0000DFA0()
{
    f_DllHologramMail_00000328();
}

//! DllHologramMail:0x0000DFA4 f_DllHologramMail_0000DFA4
void f_DllHologramMail_0000DFA4()
{
}

