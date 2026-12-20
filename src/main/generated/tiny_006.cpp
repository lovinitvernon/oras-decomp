// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 sub_004BF748(u32);
u32 sub_004C9140(u32);
u32 sub_00280F98(u8 *);
u32 sub_002825E8(u8 *);
u32 sub_00281138(u8 *);
u32 sub_00282DC4(u8 *);
u32 sub_00281258(u8 *);
u32 sub_00282710(u8 *);
u32 sub_00282874(u8 *);
u32 sub_00282EE4(u8 *);
u32 sub_00283014(u8 *);
u32 sub_00283154(u8 *);
u32 sub_00282310(u8 *);
u32 sub_0027DDE0(u8 *);
u32 sub_00170414(u8 *);
u32 sub_001F7AFC(u8 *);
u32 sub_001882A4(u8 *);
u32 sub_00442B70(u32);
u32 sub_003350F4(u8 *);
u32 sub_00334950(u8 *);
u32 sub_0033430C(u8 *);
u32 sub_00335B90(u8 *);
u32 sub_002FFAAC(u8 *);
u32 sub_0027FBCC(u8 *);
u32 sub_002FFAAC(u32, u32);
u32 sub_002FFAAC();
u32 sub_002FE12C();
extern "C" u8 data_00616D80[];
extern "C" u8 data_0068F8EC[];
extern "C" u8 data_00695E08[];
extern "C" u8 data_006AAD80[];
u32 sub_002DC93C(u8 *);
extern "C" u8 data_0062C460[];
u32 sub_003BD1A8(u8 *);
extern "C" u8 data_005A6588[];
u32 sub_00506390(u32, u8 *, u32);
u32 sub_0050390C(u32, u32);
u32 sub_00503B28(u32);
u32 sub_00504BA0(u32, u32, u32);
u32 sub_00504C2C(u32, u32, u32);
u32 sub_00504CBC(u32);
u32 sub_00504D2C(u32);
extern "C" u8 data_005A6500[];
extern "C" u8 data_006179E4[];
u32 sub_005097C0(u32, u32);
u32 sub_0050C0A8(u32);
u32 sub_0050C140(u32, u32, u32);
extern "C" u8 data_005F63F4[];
extern "C" u8 data_00631208[];
u32 sub_00160294(u32);
u32 sub_0016035C(u32);
extern "C" u8 data_0061E0BC[];
u32 sub_00124330(u32);
u32 sub_00146078();
u32 sub_001CF3AC(u32, u32, u32);
u32 sub_001CF360(u32);
u32 sub_0051C720(u8 *, u32, u32, u32);
u32 sub_001D15C4(u32);
u32 sub_001D1DC8();
u32 sub_001D06FC(u32, u32, u32);
extern "C" u8 data_00617AF0[];
extern "C" u8 data_00687BF8[];
extern "C" u8 data_005F66C0[];
extern "C" u8 data_006482E4[];
u32 sub_001A4070(u8 *, u32);
u32 sub_001A45F8(u8 *, u32);
extern "C" u8 data_00669090[];
extern "C" u8 data_00687C34[];
extern "C" u8 data_00687CAC[];
u32 sub_001608C0();
u32 sub_002A146C();
u32 sub_0024DD10();
u32 sub_0029F768();
u32 sub_001609E0();
u32 sub_00170414(u32);
u32 sub_00540150(u8 *);
u32 sub_0057963C();

//! 0x004AA128 sub_004AA128
void sub_004AA128()
{
}

//! 0x004AE0B8 sub_004AE0B8
bool sub_004AE0B8(u8 *a0)
{
    return (*(u16 *)(a0 + 28) == 0x40);
}

//! 0x004B2848 sub_004B2848
u32 sub_004B2848(u8 *a0)
{
    if (*(u8 *)(a0 + 4) == 0) {
        return 0;
    }
    if (*(u8 *)((u8 *)*(u32 *)a0 + 68) == 0) {
        return *(u16 *)((u8 *)*(u32 *)a0 + 24);
    }
    return 0;
}

//! 0x004B2878 sub_004B2878
u32 sub_004B2878(u8 *a0)
{
    if (*(u8 *)(a0 + 4) == 0) {
        return 0;
    }
    if (*(u8 *)((u8 *)*(u32 *)a0 + 68) == 0) {
        return *(u16 *)((u8 *)*(u32 *)a0 + 26);
    }
    return 0;
}

//! 0x004C02A0 sub_004C02A0
u32 sub_004C02A0(u8 *a0)
{
    if (*(u32 *)(a0 + 4) == 0) {
        return 0;
    }
    u32 v0 = sub_004BF748(*(u32 *)(a0 + 8));
    return *(u32 *)((u8 *)v0);
}

//! 0x004C5278 sub_004C5278
u32 sub_004C5278(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 40)) + 40)))(*(u32 *)(a0 + 40));
    if (v0 != 0) {
        return 4;
    }
    u32 v1 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 40)) + 32)))(*(u32 *)(a0 + 40));
    if (v1 != 0) {
        return 3;
    }
    u32 v2 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 40)) + 36)))(*(u32 *)(a0 + 40));
    if (v2 != 0) {
        return 1;
    }
    u32 v3 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 40)) + 12)))(*(u32 *)(a0 + 40));
    return (v3 != 0 ? 2 : v3);
}

//! 0x004C6704 sub_004C6704
u32 sub_004C6704(u8 *a0, u32 a1)
{
    return *(u32 *)((u8 *)(*(u32 *)(a0 + 28) + (a1 << 3)));
}

//! 0x004C810C sub_004C810C
u32 sub_004C810C(u8 *a0, u32 a1)
{
    return (a1 == 0 ? *(u32 *)(a0 + 48) : 0);
}

//! 0x004C8B14 sub_004C8B14
s8 sub_004C8B14(u8 *a0)
{
    return *(s8 *)((u8 *)*(u32 *)(a0 + 4) + 7);
}

//! 0x004C8FC4 sub_004C8FC4
u32 sub_004C8FC4(u8 *a0, u32 a1)
{
    if (*(u32 *)((u8 *)*(u32 *)(a0 + 4) + 172) <= a1) {
        return 0;
    }
    return *(s8 *)((u8 *)(*(u32 *)((u8 *)*(u32 *)(a0 + 4) + 168) + (((a1 + (a1 << 1)) + (a1 << 3)) << 2)));
}

//! 0x004C9138 sub_004C9138
void sub_004C9138(u8 *a0)
{
    sub_004C9140(*(u32 *)(a0 + 4));
}

//! 0x004F0490 sub_004F0490
void sub_004F0490(u8 *a0)
{
    sub_00280F98((a0 + 8));
}

//! 0x004F0498 sub_004F0498
void sub_004F0498(u8 *a0)
{
    sub_002825E8((a0 + 8));
}

//! 0x004F04A0 sub_004F04A0
void sub_004F04A0(u8 *a0)
{
    sub_00281138((a0 + 8));
}

//! 0x004F04A8 sub_004F04A8
void sub_004F04A8(u8 *a0)
{
    sub_00282DC4((a0 + 8));
}

//! 0x004F04B0 sub_004F04B0
void sub_004F04B0(u8 *a0)
{
    sub_00281258((a0 + 8));
}

//! 0x004F0634 sub_004F0634
void sub_004F0634(u8 *a0)
{
    sub_00282710((a0 + 8));
}

//! 0x004F063C sub_004F063C
void sub_004F063C(u8 *a0)
{
    sub_00282874((a0 + 8));
}

//! 0x004F0644 sub_004F0644
void sub_004F0644(u8 *a0)
{
    sub_00282EE4((a0 + 8));
}

//! 0x004F064C sub_004F064C
void sub_004F064C(u8 *a0)
{
    sub_00283014((a0 + 8));
}

//! 0x004F0654 sub_004F0654
void sub_004F0654(u8 *a0)
{
    sub_00283154((a0 + 8));
}

//! 0x004F068C sub_004F068C
void sub_004F068C(u8 *a0)
{
    sub_00282310((a0 + 8));
}

//! 0x004F06B4 sub_004F06B4
void sub_004F06B4(u8 *a0)
{
    sub_0027DDE0((a0 + 8));
}

//! 0x004F0A0C sub_004F0A0C
u32 sub_004F0A0C(u8 *a0)
{
    return (*(u32 *)(a0 - 8) != 0 ? *(u32 *)((u8 *)*(u32 *)(a0 - 8) + 12) : *(u32 *)(a0 - 8));
}

//! 0x004F0A3C sub_004F0A3C
void sub_004F0A3C(u8 *a0)
{
    sub_00170414((a0 + 20));
}

//! 0x004F0F0C sub_004F0F0C
u16 sub_004F0F0C(u32 a0, u8 *a1)
{
    return (u16)(u32)(a1 + 1);
}

//! 0x004F0F18 sub_004F0F18
void sub_004F0F18(u8 *a0)
{
    sub_001F7AFC((a0 + 4));
}

//! 0x004F0F94 sub_004F0F94
u32 sub_004F0F94(u8 *a0, u32 a1)
{
    if (a1 == 0) {
        return (u32)(a0 + 4);
    }
    return sub_001882A4((a0 + 4));
}

//! 0x004F1274 sub_004F1274
void sub_004F1274(u8 *a0)
{
    *(u8 *)(a0 + 134) = (u8)1;
}

//! 0x004F1280 sub_004F1280
void sub_004F1280(u8 *a0)
{
    *(u8 *)(a0 + 157) = (u8)1;
}

//! 0x004F128C sub_004F128C
void sub_004F128C(u8 *a0)
{
    *(u8 *)(a0 + 134) = (u8)1;
}

//! 0x004F1298 sub_004F1298
void sub_004F1298(u8 *a0)
{
    *(u8 *)(a0 + 158) = (u8)1;
}

//! 0x004F162C sub_004F162C
u8 *sub_004F162C(u32 a0)
{
    u32 v0 = sub_00442B70(a0);
    return ((u8 *)v0 - 4);
}

//! 0x004F163C sub_004F163C
void sub_004F163C(u8 *a0)
{
    *(u8 *)(a0 + 72) = (u8)1;
}

//! 0x004F1648 sub_004F1648
void sub_004F1648(u8 *a0, u32 a1, u32 a2)
{
    *(u32 *)(a0 + 24) = a2;
    *(u8 *)(a0 + 9) = (u8)1;
}

//! 0x004F1658 sub_004F1658
void sub_004F1658(u8 *a0)
{
    *(u8 *)(a0 + 13) = (u8)1;
}

//! 0x004F1664 sub_004F1664
void sub_004F1664(u8 *a0, u32 a1, u32 a2)
{
    *(u32 *)(a0 + 24) = a2;
    *(u8 *)(a0 + 9) = (u8)1;
}

//! 0x004F1674 sub_004F1674
void sub_004F1674(u8 *a0)
{
    *(u8 *)(a0 + 14) = (u8)1;
}

//! 0x004F1680 sub_004F1680
void sub_004F1680(u8 *a0, u32 a1, u32 a2)
{
    *(u32 *)(a0 + 24) = a2;
    *(u8 *)(a0 + 9) = (u8)1;
}

//! 0x004F1734 sub_004F1734
void sub_004F1734()
{
}

//! 0x004F1738 sub_004F1738
void sub_004F1738(u8 *a0)
{
    *(u8 *)(a0 + 24) = (u8)1;
}

//! 0x004F1744 sub_004F1744
void sub_004F1744(u8 *a0)
{
    *(u8 *)(a0 + 27) = (u8)1;
}

//! 0x004F1750 sub_004F1750
void sub_004F1750(u8 *a0)
{
    *(u8 *)(a0 + 28) = (u8)1;
}

//! 0x004F1A9C sub_004F1A9C
void sub_004F1A9C(u8 *a0)
{
    sub_003350F4((a0 - 68));
}

//! 0x004F1AA4 sub_004F1AA4
void sub_004F1AA4(u8 *a0)
{
    sub_00334950((a0 - 68));
}

//! 0x004F1BF0 sub_004F1BF0
void sub_004F1BF0(u8 *a0)
{
    sub_0033430C((a0 - 80));
}

//! 0x004F1C88 sub_004F1C88
void sub_004F1C88(u8 *a0)
{
    sub_00335B90((a0 - 80));
}

//! 0x004F22D0 sub_004F22D0
void sub_004F22D0(u8 *a0)
{
    sub_002FFAAC((a0 - 8));
}

//! 0x004F22D8 sub_004F22D8
u8 *sub_004F22D8(u8 *a0)
{
    return (a0 - 8);
}

//! 0x004F23D8 sub_004F23D8
void sub_004F23D8(u8 *a0)
{
    sub_002FFAAC((a0 - 8));
}

//! 0x004F23E0 sub_004F23E0
u8 *sub_004F23E0(u8 *a0)
{
    return (a0 - 8);
}

//! 0x004F23E8 sub_004F23E8
void sub_004F23E8(u8 *a0)
{
    *(u8 *)(a0 + 137) = (u8)1;
}

//! 0x004F2458 sub_004F2458
void sub_004F2458(u8 *a0)
{
    *(u8 *)(a0 + 135) = (u8)1;
}

//! 0x004F264C sub_004F264C
void sub_004F264C(u8 *a0)
{
    sub_0027FBCC((a0 - 68));
}

//! 0x004F2B40 sub_004F2B40
void sub_004F2B40(u8 *a0)
{
    sub_002FFAAC(((u32)a0 + *(u32 *)((u8 *)*(u32 *)a0 - 12)), *(u32 *)((u8 *)*(u32 *)a0 - 12));
}

//! 0x004F2B50 sub_004F2B50
u32 sub_004F2B50(u8 *a0)
{
    return ((u32)a0 + *(u32 *)((u8 *)*(u32 *)a0 - 12));
}

//! 0x004F2B60 sub_004F2B60
void sub_004F2B60(u8 *a0)
{
    sub_002FFAAC(((u32)a0 + *(u32 *)((u8 *)*(u32 *)a0 - 12)), *(u32 *)((u8 *)*(u32 *)a0 - 12));
}

//! 0x004F2B70 sub_004F2B70
u32 sub_004F2B70(u8 *a0)
{
    return ((u32)a0 + *(u32 *)((u8 *)*(u32 *)a0 - 12));
}

//! 0x004F2B80 sub_004F2B80
void sub_004F2B80(u8 *a0)
{
    sub_002FFAAC(((u32)a0 + *(u32 *)((u8 *)*(u32 *)a0 - 12)), *(u32 *)((u8 *)*(u32 *)a0 - 12));
}

//! 0x004F2B90 sub_004F2B90
u32 sub_004F2B90(u8 *a0)
{
    return ((u32)a0 + *(u32 *)((u8 *)*(u32 *)a0 - 12));
}

//! 0x004F2D90 sub_004F2D90
void sub_004F2D90()
{
    sub_002FFAAC();
}

//! 0x004F2D94 sub_004F2D94
void sub_004F2D94()
{
}

//! 0x004F2DDC sub_004F2DDC
void sub_004F2DDC()
{
    sub_002FE12C();
}

//! 0x004F2E10 sub_004F2E10
void sub_004F2E10(u8 *a0)
{
    *(u32 *)a0 = 0;
    *(u32 *)(a0 + 4) = 0;
    *(u32 *)(a0 + 8) = 0;
}

//! 0x004F2FD0 sub_004F2FD0
u32 sub_004F2FD0()
{
    return *(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)data_00616D80 + 8) + 12);
}

//! 0x004FC118 sub_004FC118
void sub_004FC118()
{
}

//! 0x004FC11C sub_004FC11C
void sub_004FC11C()
{
}

//! 0x004FECFC sub_004FECFC
u8 *sub_004FECFC()
{
    *(u32 *)data_0068F8EC = 0xBE0;
    *(u32 *)(data_0068F8EC + 4) = 0xE60;
    *(u32 *)(data_0068F8EC + 8) = 0x820;
    return data_0068F8EC;
}

//! 0x004FED18 sub_004FED18
u8 *sub_004FED18()
{
    *(u32 *)data_00695E08 = 0xBE0;
    *(u32 *)(data_00695E08 + 4) = 0xE60;
    *(u32 *)(data_00695E08 + 8) = 0x820;
    return data_00695E08;
}

//! 0x00501F04 sub_00501F04
void sub_00501F04()
{
    sub_002DC93C(data_006AAD80);
}

//! 0x00502A44 sub_00502A44
void sub_00502A44()
{
    sub_003BD1A8(data_0062C460);
}

//! 0x0050346C sub_0050346C
u32 sub_0050346C(u32 a0, u32 a1, u32 a2)
{
    return a2;
}

//! 0x005034F8 sub_005034F8
void sub_005034F8(u32 a0)
{
    sub_00506390(a0, data_005A6588, (u32)0xFFFFFFFF);
}

//! 0x005053E0 sub_005053E0
void sub_005053E0(u32 a0)
{
    sub_0050390C(a0, ((s32)a0 >> 16));
}

//! 0x00505544 sub_00505544
void sub_00505544(u32 a0)
{
    sub_00503B28(((s32)a0 >> 16));
}

//! 0x00505958 sub_00505958
void sub_00505958(u32 a0, u32 a1)
{
    sub_00504BA0(a0, a1, ((s32)a0 >> 16));
}

//! 0x00505960 sub_00505960
void sub_00505960(u32 a0, u32 a1)
{
    sub_00504C2C(a0, a1, ((s32)a0 >> 16));
}

//! 0x00505968 sub_00505968
void sub_00505968(u32 a0)
{
    sub_00504CBC(((s32)a0 >> 16));
}

//! 0x00505970 sub_00505970
void sub_00505970(u32 a0)
{
    sub_00504D2C(((s32)a0 >> 16));
}

//! 0x00505CAC sub_00505CAC
void sub_00505CAC(u32 a0)
{
    sub_00506390(a0, data_005A6500, (u32)0xFFFFFFFF);
}

//! 0x00506124 sub_00506124
void sub_00506124(u32 a0)
{
    sub_00506390(a0, data_006179E4, (u32)0xFFFFFFFF);
}

//! 0x0050630C sub_0050630C
u32 sub_0050630C(u8 *a0, u32 a1)
{
    *(u32 *)(a0 + 84) = a1;
    return 0;
}

//! 0x00507E9C sub_00507E9C
u32 sub_00507E9C(u32 a0, u8 *a1)
{
    return ((u32)((u8 *)*(u32 *)(a1 + 4) - 65) < 0x1A ? (u32)((u8 *)*(u32 *)(a1 + 4) + 32) : *(u32 *)(a1 + 4));
}

//! 0x00507EB0 sub_00507EB0
u32 sub_00507EB0(u32 a0, u8 *a1)
{
    return ((u32)((u8 *)*(u32 *)(a1 + 4) - 97) < 0x1A ? (u32)((u8 *)*(u32 *)(a1 + 4) - 32) : *(u32 *)(a1 + 4));
}

//! 0x0050BEBC sub_0050BEBC
void sub_0050BEBC(u32 a0)
{
    sub_005097C0(a0, (u32)1);
}

//! 0x0050C0A0 sub_0050C0A0
void sub_0050C0A0(u8 *a0)
{
    sub_0050C0A8(*(u32 *)(a0 + 720));
}

//! 0x0050C130 sub_0050C130
void sub_0050C130(u8 *a0, u32 a1)
{
    sub_0050C140(*(u32 *)(a0 + 92), (u32)3, a1);
}

//! 0x0050C5B4 sub_0050C5B4
u32 sub_0050C5B4(u8 *a0)
{
    return (*(u32 *)(a0 + 40) - *(u32 *)(a0 + 32));
}

//! 0x0050C8D0 sub_0050C8D0
u8 *sub_0050C8D0()
{
    *(u32 *)data_005F63F4 = 0;
    *(u32 *)(data_005F63F4 + 4) = 0;
    *(u32 *)(data_00631208 + 8) = 0xFFFFFFFF;
    return data_00631208;
}

//! 0x0050C9D8 sub_0050C9D8
u32 sub_0050C9D8(u8 *a0, u8 *a1)
{
    if (a0 == 0) {
        return (u32)a0;
    }
    sub_00160294((u32)data_00631208);
    *(u32 *)a1 = *(u32 *)(a0 + 56);
    sub_0016035C((u32)data_00631208);
    return 1;
}

//! 0x0050CA10 sub_0050CA10
u32 sub_0050CA10(u8 *a0)
{
    return (a0 != 0 ? *(u32 *)(a0 + 8) : (u32)a0);
}

//! 0x0050CAC8 sub_0050CAC8
void sub_0050CAC8()
{
}

//! 0x0050D754 sub_0050D754
void sub_0050D754(u32 a0)
{
    *(u32 *)data_0061E0BC = (a0 + *(u32 *)data_0061E0BC);
}

//! 0x0050DE40 sub_0050DE40
u32 sub_0050DE40(u8 *a0)
{
    if (a0 == 0) {
        return (u32)a0;
    }
    *(u32 *)a0 = 0;
    u32 v1 = sub_00124330((u32)a0);
    *(u32 *)(a0 + 4) = 0;
    *(u32 *)(a0 + 8) = 0;
    return v1;
}

//! 0x0050DF28 sub_0050DF28
u32 sub_0050DF28(u8 *a0)
{
    if (a0 == 0) {
        return (u32)a0;
    }
    *(u32 *)a0 = 0;
    *(u32 *)(a0 + 4) = 0;
    *(u32 *)(a0 + 8) = 0;
    *(u32 *)(a0 + 12) = 0;
    *(u8 *)(a0 + 16) = (u8)0;
    return (u32)a0;
}

//! 0x0050DFA8 sub_0050DFA8
void sub_0050DFA8()
{
    sub_00146078();
}

//! 0x0050EB84 sub_0050EB84
u32 sub_0050EB84(u8 *a0, u32 a1)
{
    return (*(u32 *)(a0 + 8) + (((a1 + (a1 << 2)) + (a1 << 3)) << 2));
}

//! 0x0051C030 sub_0051C030
void sub_0051C030(u32 a0, u32 a1)
{
    sub_001CF3AC(a0, (u32)0x2AFA, a1);
}

//! 0x0051C040 sub_0051C040
void sub_0051C040(u32 a0, u32 a1)
{
    sub_001CF3AC(a0, (u32)0x2AFB, a1);
}

//! 0x0051C678 sub_0051C678
u32 sub_0051C678(u8 *a0)
{
    if (a0 == 0) {
        return (u32)a0;
    }
    return sub_001CF360(*(u32 *)a0);
}

//! 0x0051C708 sub_0051C708
void sub_0051C708(u8 *a0, u32 a1, u32 a2)
{
    sub_0051C720(a0, *(u32 *)((u8 *)*(u32 *)(a0 + 48) + 12), a1, a2);
}

//! 0x0051CED0 sub_0051CED0
u32 sub_0051CED0(u8 *a0)
{
    sub_001D15C4(*(u32 *)((u8 *)*(u32 *)(a0 + 48)));
    return 0;
}

//! 0x00520D20 sub_00520D20
u32 sub_00520D20(u32 a0)
{
    if (a0 == 0) {
        return a0;
    }
    return sub_001D1DC8();
}

//! 0x00520FE4 sub_00520FE4
u32 sub_00520FE4(u32 a0, u32 a1, u8 *a2)
{
    *(u32 *)a2 = *(u32 *)((u8 *)(a0 + (a1 << 3)) + 12);
    return 0;
}

//! 0x00521718 sub_00521718
u32 sub_00521718(u8 *a0, u8 *a1, u32 a2)
{
    u32 v0 = sub_001D06FC((u32)a0, (u32)a1, a2);
    *(u32 *)(a1 + 12) = *(u32 *)(a0 + 12);
    return v0;
}

//! 0x00529AF0 sub_00529AF0
u8 *sub_00529AF0()
{
    *(u32 *)data_00617AF0 = 0;
    *(u32 *)(data_00617AF0 + 12) = 0;
    return data_00617AF0;
}

//! 0x00529B08 sub_00529B08
u32 sub_00529B08(u32 a0)
{
    return *(u32 *)((u8 *)((u32)data_00687BF8 + (a0 << 2)));
}

//! 0x00529B18 sub_00529B18
u32 sub_00529B18()
{
    *(u32 *)(data_005F66C0 + 32) = 0;
    if (*(u8 *)(data_005F66C0 + 20) == 1) {
        return sub_001A4070(data_006482E4, (u32)0);
    }
    return sub_001A45F8(data_006482E4, (u32)0);
}

//! 0x00529B48 sub_00529B48
u8 *sub_00529B48()
{
    *(u32 *)(data_00669090 + 4) = 0;
    *(u32 *)data_00669090 = 0;
    return data_00669090;
}

//! 0x0052A914 sub_0052A914
u32 sub_0052A914(u32 a0)
{
    sub_00160294((u32)data_00687CAC);
    if (*(u32 *)((u8 *)((u32)data_00687C34 + (a0 << 2))) == 0) {
        sub_0016035C((u32)(data_00687C34 + 120));
        return 0;
    }
    sub_0016035C((u32)(data_00687C34 + 120));
    return *(u32 *)((u8 *)((u32)data_00687C34 + (a0 << 2)));
}

//! 0x0052B4F4 sub_0052B4F4
void sub_0052B4F4()
{
}

//! 0x0052B650 sub_0052B650
void sub_0052B650()
{
    sub_001608C0();
}

//! 0x0052B9D8 sub_0052B9D8
void sub_0052B9D8()
{
}

//! 0x0052B9F4 sub_0052B9F4
void sub_0052B9F4()
{
}

//! 0x0052BA10 sub_0052BA10
void sub_0052BA10()
{
}

//! 0x0052BA2C sub_0052BA2C
void sub_0052BA2C()
{
}

//! 0x0052BA48 sub_0052BA48
void sub_0052BA48()
{
}

//! 0x0052BA64 sub_0052BA64
void sub_0052BA64()
{
}

//! 0x0052BFE4 sub_0052BFE4
void sub_0052BFE4()
{
    sub_002A146C();
}

//! 0x0052BFF8 sub_0052BFF8
void sub_0052BFF8()
{
    sub_002A146C();
}

//! 0x0052C00C sub_0052C00C
void sub_0052C00C()
{
    sub_002A146C();
}

//! 0x0052C020 sub_0052C020
void sub_0052C020()
{
    sub_002A146C();
}

//! 0x0052C034 sub_0052C034
void sub_0052C034()
{
    sub_002A146C();
}

//! 0x0052CF50 sub_0052CF50
void sub_0052CF50()
{
    sub_0024DD10();
}

//! 0x0052CFAC sub_0052CFAC
void sub_0052CFAC()
{
    sub_0024DD10();
}

//! 0x0052D008 sub_0052D008
void sub_0052D008()
{
    sub_0024DD10();
}

//! 0x0052D064 sub_0052D064
void sub_0052D064()
{
    sub_0024DD10();
}

//! 0x0052D1D4 sub_0052D1D4
void sub_0052D1D4()
{
    sub_0029F768();
}

//! 0x0052D214 sub_0052D214
void sub_0052D214()
{
    sub_0029F768();
}

//! 0x0052D2C4 sub_0052D2C4
void sub_0052D2C4()
{
    sub_0029F768();
}

//! 0x0052EBD4 sub_0052EBD4
bool sub_0052EBD4(u8 *a0, u32 a1)
{
    return (*(u32 *)(a0 + 8) == a1);
}

//! 0x0052EBF0 sub_0052EBF0
void sub_0052EBF0()
{
}

//! 0x0052EBF4 sub_0052EBF4
void sub_0052EBF4()
{
}

//! 0x0052EC60 sub_0052EC60
bool sub_0052EC60(u8 *a0, u32 a1)
{
    return (*(u32 *)(a0 + 8) == a1);
}

//! 0x0052ECDC sub_0052ECDC
bool sub_0052ECDC(u8 *a0, u32 a1)
{
    return (*(u32 *)(a0 + 8) == a1);
}

//! 0x0052ED38 sub_0052ED38
bool sub_0052ED38(u8 *a0, u32 a1)
{
    return (*(u32 *)(a0 + 8) == a1);
}

//! 0x0052EF3C sub_0052EF3C
bool sub_0052EF3C(u8 *a0, u32 a1)
{
    return (*(u32 *)(a0 + 8) == a1);
}

//! 0x0052F198 sub_0052F198
bool sub_0052F198(u8 *a0, u32 a1)
{
    return (*(u32 *)(a0 + 8) == a1);
}

//! 0x0052F1B4 sub_0052F1B4
void sub_0052F1B4()
{
}

//! 0x0052F1B8 sub_0052F1B8
void sub_0052F1B8()
{
}

//! 0x0052F25C sub_0052F25C
bool sub_0052F25C(u8 *a0, u32 a1)
{
    return (*(u32 *)(a0 + 8) == a1);
}

//! 0x0052F278 sub_0052F278
void sub_0052F278()
{
}

//! 0x0052F27C sub_0052F27C
void sub_0052F27C()
{
}

//! 0x0052F320 sub_0052F320
bool sub_0052F320(u8 *a0, u32 a1)
{
    return (*(u32 *)(a0 + 8) == a1);
}

//! 0x0052F33C sub_0052F33C
void sub_0052F33C()
{
}

//! 0x0052F340 sub_0052F340
void sub_0052F340()
{
}

//! 0x0052F344 sub_0052F344
void sub_0052F344()
{
    sub_001609E0();
}

//! 0x0052F348 sub_0052F348
void sub_0052F348()
{
}

//! 0x0052F5E8 sub_0052F5E8
void sub_0052F5E8()
{
    sub_001609E0();
}

//! 0x0052F5EC sub_0052F5EC
void sub_0052F5EC()
{
}

//! 0x0052F608 sub_0052F608
void sub_0052F608()
{
}

//! 0x005397CC sub_005397CC
void sub_005397CC(u8 *a0)
{
    sub_0027FBCC((a0 + 24));
}

//! 0x0053FCA8 sub_0053FCA8
void sub_0053FCA8()
{
}

//! 0x0053FCAC sub_0053FCAC
void sub_0053FCAC(u8 *a0, u8 *a1, u8 a2)
{
    *(u8 *)(a0 + 4) = (u8)4;
    *(u8 *)(a0 + 6) = a2;
    *(u32 *)a0 = *(u32 *)a1;
}

//! 0x0053FCC4 sub_0053FCC4
void sub_0053FCC4(u8 *a0, u8 *a1, u32 a2)
{
    *(u8 *)(a0 + 4) = (u8)3;
    *(u32 *)(a0 + 16) = a2;
    *(u32 *)a0 = *(u32 *)a1;
}

//! 0x0053FCDC sub_0053FCDC
void sub_0053FCDC(u8 *a0, u8 *a1, u16 a2)
{
    *(u8 *)(a0 + 4) = (u8)2;
    *(u16 *)(a0 + 6) = a2;
    *(u32 *)a0 = *(u32 *)a1;
}

//! 0x0053FE64 sub_0053FE64
void sub_0053FE64(u8 *a0, u8 *a1)
{
    *(u8 *)(a0 + 4) = (u8)1;
    *(u32 *)a0 = *(u32 *)a1;
}

//! 0x0053FE78 sub_0053FE78
void sub_0053FE78(u8 *a0, u8 *a1, u8 a2)
{
    *(u8 *)(a0 + 4) = (u8)4;
    *(u8 *)(a0 + 6) = a2;
    *(u32 *)a0 = *(u32 *)a1;
}

//! 0x0053FE90 sub_0053FE90
void sub_0053FE90(u8 *a0, u8 *a1, u32 a2)
{
    *(u8 *)(a0 + 4) = (u8)3;
    *(u32 *)(a0 + 16) = a2;
    *(u32 *)a0 = *(u32 *)a1;
}

//! 0x0053FEA8 sub_0053FEA8
void sub_0053FEA8(u8 *a0, u8 *a1, u16 a2)
{
    *(u8 *)(a0 + 4) = (u8)2;
    *(u16 *)(a0 + 6) = a2;
    *(u32 *)a0 = *(u32 *)a1;
}

//! 0x0053FF88 sub_0053FF88
void sub_0053FF88(u8 *a0)
{
    sub_00170414(*(u32 *)(a0 + 16));
}

//! 0x00540104 sub_00540104
void sub_00540104()
{
}

//! 0x00540108 sub_00540108
void sub_00540108()
{
}

//! 0x00540140 sub_00540140
void sub_00540140()
{
    sub_002FFAAC();
}

//! 0x00540144 sub_00540144
void sub_00540144()
{
}

//! 0x00540148 sub_00540148
void sub_00540148(u8 *a0)
{
    sub_00540150((a0 + 4));
}

//! 0x00540A24 sub_00540A24
void sub_00540A24(u8 *a0)
{
    *(u32 *)(a0 + 4) = (u32)(a0 + 4);
    *(u32 *)a0 = 0;
    *(u32 *)(a0 + 8) = (u32)(a0 + 4);
}

//! 0x0054D1F4 sub_0054D1F4
void sub_0054D1F4()
{
    sub_002FFAAC();
}

//! 0x0054D1F8 sub_0054D1F8
void sub_0054D1F8()
{
}

//! 0x0054D4A4 sub_0054D4A4
void sub_0054D4A4()
{
    sub_002FFAAC();
}

//! 0x0054D4A8 sub_0054D4A8
void sub_0054D4A8()
{
}

//! 0x0054EBDC sub_0054EBDC
void sub_0054EBDC()
{
    sub_002FFAAC();
}

//! 0x0054EBE0 sub_0054EBE0
void sub_0054EBE0()
{
}

//! 0x0054EBE4 sub_0054EBE4
void sub_0054EBE4()
{
}

//! 0x0056B150 sub_0056B150
void sub_0056B150()
{
    sub_002FFAAC();
}

//! 0x0056B154 sub_0056B154
void sub_0056B154()
{
}

//! 0x0056B158 sub_0056B158
void sub_0056B158()
{
    sub_002FFAAC();
}

//! 0x0056B15C sub_0056B15C
void sub_0056B15C()
{
}

//! 0x0056B160 sub_0056B160
void sub_0056B160()
{
    sub_002FFAAC();
}

//! 0x0056B164 sub_0056B164
void sub_0056B164()
{
}

//! 0x0056B1B0 sub_0056B1B0
void sub_0056B1B0()
{
    sub_002FFAAC();
}

//! 0x0056B1B4 sub_0056B1B4
void sub_0056B1B4()
{
}

//! 0x0056B1B8 sub_0056B1B8
void sub_0056B1B8()
{
    sub_002FFAAC();
}

//! 0x0056B1BC sub_0056B1BC
void sub_0056B1BC()
{
}

//! 0x0056B1C0 sub_0056B1C0
void sub_0056B1C0()
{
    sub_002FFAAC();
}

//! 0x0056B1C4 sub_0056B1C4
void sub_0056B1C4()
{
}

//! 0x0056B1C8 sub_0056B1C8
void sub_0056B1C8()
{
    sub_002FFAAC();
}

//! 0x0056B1CC sub_0056B1CC
void sub_0056B1CC()
{
}

//! 0x0056BCFC sub_0056BCFC
void sub_0056BCFC()
{
}

//! 0x0056C9E8 sub_0056C9E8
u32 sub_0056C9E8(u8 *a0, u32 a1)
{
    if (*(u32 *)(a0 + 28) > a1) {
        return 0;
    }
    if ((*(u32 *)(a0 + 32) + *(u32 *)(a0 + 28)) > a1) {
        return 1;
    }
    return 0;
}

//! 0x0056DE58 sub_0056DE58
void sub_0056DE58()
{
}

//! 0x0056DE5C sub_0056DE5C
void sub_0056DE5C()
{
}

//! 0x0056F34C sub_0056F34C
void sub_0056F34C(u8 *a0)
{
    *(u16 *)a0 = (u16)0;
    *(u32 *)(a0 + 4) = 0;
}

//! 0x0057961C sub_0057961C
void sub_0057961C()
{
    sub_0057963C();
}

