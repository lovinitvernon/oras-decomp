// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 sub_002FF2F8(u8 *);
u32 sub_00367F58(u32);
extern "C" u8 data_00617970[];
u32 sub_00430180(u32);
u32 sub_00432554(u8 *);
u32 sub_0043268C(u8 *);
u32 sub_00170414(u8 *);
u32 sub_00170414(u8 *, u32);
u32 sub_002FFAAC();
u32 sub_00435DA8(u8 *);
u32 sub_00200CA8();
u32 sub_00200D8C();
u32 sub_004425F8(u32);
u32 sub_0043DE68(u32, u32, u32);
u32 sub_00145334(u32, u32, u32);
u32 sub_0014E380();
u32 sub_00441E7C(u32, u32, u32, u32);
extern "C" u8 data_00589120[];
extern "C" u8 data_00589100[];
extern "C" u8 data_005F4F88[];
u32 sub_003A4DE4(u32, u32);
u32 sub_0044E6CC(u32, u32, u32, u32);
u32 sub_0044D470(u32);
u32 sub_003A503C(u32, u32);
u32 sub_0044E2D8(u32);
u32 sub_0044E360(u32);
u32 sub_003A5250(u32, u32);
u32 sub_003A5270(u32, u32);
u32 sub_0032B4BC(u32, u32);
u32 sub_0044EB4C(u32, u32);
u32 sub_001276AC(u32, u32);
u32 sub_003A5290(u32, u32, u32, u32);
u32 sub_0011523C(u32, u32);
u32 sub_0011F074(u32, u32, u32);
u32 sub_0044DA28(u32, u32);
u32 sub_0044DB2C(u32);
u32 sub_0010D1D4(u32);
u32 sub_00115324(u32, u32);
u32 sub_004505D4(u32, u32);
u32 sub_00450910(u32);
u32 sub_004509F4(u32);
u32 sub_00450C10(u32);
u32 sub_00451008(u32);
u32 sub_0045108C(u32);
u32 sub_004512CC(u32);
u32 sub_00451364(u32);
u32 sub_004513E8(u32);
u32 sub_004517E8(u32);
u32 sub_00451A1C(u32);
u32 sub_00139DA4(u32);
u32 sub_0014EA9C(u32, u32, u32);
u32 sub_00139A34(u32);
u32 sub_00459B78(u32, u32, u32, u32);
u32 sub_00300CDC(u8 *, u32, u32);
u32 sub_003016E0(u8 *, u32);
u32 sub_0045B7DC(u32, u32, u32);
u32 sub_003B3750(u32, u8 *, u32);
u32 sub_003016E0(u32, u32);
u32 sub_003016E0();
u32 sub_003A8174();
u32 sub_0012FF84(u8 *);
u32 sub_00128768();
u32 sub_002FF2F8(u32);
u32 sub_00123574(u32, u32);
u32 sub_0015EBE0(u32, u32);
u32 sub_003A5F00(u32, u8 *, u32);
u32 sub_004CF360(u32, u8 *, u32, u32);
u32 sub_00300CDC(u32, u8 *, u32);
u32 sub_0015EBE0(u8 *, u32);
u32 sub_0016A9C8(u8 *, u8 *, u8);
u32 sub_00145334(u8 *, u8 *, u32);
extern "C" u8 data_00589CC4[];
u32 sub_0046ACF8(u32, u32, u32, u8 *);
u32 sub_0046A83C(u32, u32, u32, u8 *);
extern "C" u8 data_00589CCC[];
extern "C" u8 data_00589CEC[];
u32 sub_0046BB7C(u8 *);
extern "C" u8 data_0058AC95[];
u32 sub_0046BCAC(u32, u32, u8 *, u32);
u32 sub_0046C97C(u32);
u32 sub_004D3024(u32, u32);
u32 sub_004D34C0(u32);
u32 sub_004D3464(u32);
u32 sub_001689BC(u32);
u32 sub_001532D8(u32);
u32 sub_003C1220(u32, u32, u8);
u32 sub_00476EC0(u32, u32, u32);
u32 sub_002DDAE4();
u32 sub_0047E1A4();
u32 sub_004C7224(u32, u8 *, u32);
u32 sub_00482FD8();
extern "C" u8 data_005A573C[];
u32 sub_00145334(u32, u32, u32, u32);
u32 sub_00488108(u32);
u32 sub_00395FB8(u32);
u32 sub_0048AF80(u32);
extern "C" u8 data_0063106C[];
u32 sub_0010AC98(u32);
u32 sub_0010AC98();
extern "C" u8 data_005F5014[];
u32 sub_00490984();
u32 sub_00490F74();
u32 sub_004910F8();
u32 sub_004912EC();
extern "C" u8 data_00631140[];
u32 sub_003966E0(u32);
u32 sub_00396774(u32);
u32 sub_00498A5C();
u32 sub_004999BC();
extern "C" u8 data_0062F818[];
u32 sub_003AB5A0(u32);
u32 sub_0013E878(u8 *);
u32 sub_004A985C(u32, u32, u32);
u32 sub_004AA0EC();
u32 sub_004AA10C();
u32 sub_004AA11C();

//! 0x003AB21C sub_003AB21C
u32 sub_003AB21C(u8 *a0)
{
    if (*(u32 *)(a0 + 72) == 0) {
        return 0xFFFFFFFD;
    }
    if (*(u32 *)(a0 + 136) == 0) {
        u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 16)))((u32)a0);
        return v0;
    }
    *(u32 *)(a0 + 136) = (u32)((u8 *)*(u32 *)(a0 + 136) - 1);
    return 0xFFFFFFFF;
}

//! 0x003AEA74 sub_003AEA74
u32 sub_003AEA74(u8 *a0)
{
    if (*(u32 *)(a0 + 64) == 0) {
        return *(u32 *)(a0 + 64);
    }
    return sub_002FF2F8(((u8 *)*(u32 *)(a0 + 64) - 8));
}

//! 0x003AED80 sub_003AED80
u32 sub_003AED80(u8 *a0)
{
    if (*(u32 *)(a0 + 68) == 0) {
        return *(u32 *)(a0 + 68);
    }
    return sub_002FF2F8(((u8 *)*(u32 *)(a0 + 68) - 8));
}

//! 0x003B28E4 sub_003B28E4
void sub_003B28E4()
{
}

//! 0x003B7B64 sub_003B7B64
u32 sub_003B7B64(u8 *a0, u32 a1)
{
    *(u32 *)(a0 + 36) = 0;
    if (a1 == 0) {
        return (u32)a0;
    }
    *(u32 *)a0 = 0;
    *(u32 *)(a0 + 4) = 0;
    *(u32 *)(a0 + 8) = 0;
    *(u32 *)(a0 + 12) = 0;
    *(u32 *)(a0 + 16) = 0;
    *(u32 *)(a0 + 20) = 0;
    *(u32 *)(a0 + 24) = 0;
    *(u32 *)(a0 + 28) = 0;
    *(u32 *)(a0 + 32) = 0;
    return (u32)a0;
}

//! 0x003BADB4 sub_003BADB4
void sub_003BADB4()
{
}

//! 0x003BEE58 sub_003BEE58
u32 sub_003BEE58(u8 *a0)
{
    if (*(u32 *)(a0 + 64) == 0) {
        return *(u32 *)(a0 + 64);
    }
    return sub_002FF2F8(((u8 *)*(u32 *)(a0 + 64) - 8));
}

//! 0x003C1CC4 sub_003C1CC4
u32 sub_003C1CC4(u8 *a0)
{
    if (*(u32 *)(a0 + 68) == 0) {
        return *(u32 *)(a0 + 68);
    }
    return sub_002FF2F8(((u8 *)*(u32 *)(a0 + 68) - 8));
}

//! 0x003FBB70 sub_003FBB70
u32 sub_003FBB70(u32 a0, u8 *a1)
{
    if (*(u32 *)((u8 *)*(u32 *)(a1 + 76) + 116) != 0) {
        return *(u32 *)((u8 *)*(u32 *)(a1 + 76) + 116);
    }
    return sub_00367F58(*(u32 *)(a1 + 20));
}

//! 0x0042F548 sub_0042F548
void sub_0042F548()
{
}

//! 0x0042F54C sub_0042F54C
void sub_0042F54C()
{
}

//! 0x0042FA8C sub_0042FA8C
void sub_0042FA8C()
{
}

//! 0x0042FDD0 sub_0042FDD0
void sub_0042FDD0()
{
}

//! 0x0042FDD4 sub_0042FDD4
void sub_0042FDD4()
{
}

//! 0x00430160 sub_00430160
u32 sub_00430160()
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(data_00617970 + 36)) + 56)))(*(u32 *)(data_00617970 + 36));
    return v0;
}

//! 0x00430178 sub_00430178
void sub_00430178(u8 *a0)
{
    sub_00430180(*(u32 *)(a0 + 4));
}

//! 0x00430BCC sub_00430BCC
void sub_00430BCC()
{
}

//! 0x00430C94 sub_00430C94
void sub_00430C94()
{
}

//! 0x00430C98 sub_00430C98
void sub_00430C98()
{
}

//! 0x00430CD8 sub_00430CD8
void sub_00430CD8()
{
}

//! 0x00430DA0 sub_00430DA0
void sub_00430DA0()
{
}

//! 0x00430DA4 sub_00430DA4
void sub_00430DA4()
{
}

//! 0x00430E38 sub_00430E38
void sub_00430E38()
{
}

//! 0x00430E3C sub_00430E3C
void sub_00430E3C()
{
}

//! 0x004324A0 sub_004324A0
void sub_004324A0(u8 *a0)
{
    *(u32 *)(a0 + 24) = 0;
}

//! 0x0043254C sub_0043254C
void sub_0043254C(u8 *a0)
{
    sub_00432554((a0 - 16));
}

//! 0x00432684 sub_00432684
void sub_00432684(u8 *a0)
{
    sub_0043268C((a0 - 16));
}

//! 0x00432824 sub_00432824
void sub_00432824(u8 *a0)
{
    sub_00170414((a0 + 40));
}

//! 0x00432840 sub_00432840
void sub_00432840(u8 *a0)
{
    *(u32 *)(a0 + 56) = 0;
    sub_00170414((a0 + 48), (u32)0);
}

//! 0x00432850 sub_00432850
u32 sub_00432850(u8 *a0, u32 a1, u32 a2)
{
    if (*(u32 *)(a0 + 24) == 0) {
        return *(u32 *)(a0 + 24);
    }
    u32 v0 = ((u32 (*)(u32, u32, u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 24)) + 12)))(*(u32 *)(a0 + 24), a2, (u32)0);
    return v0;
}

//! 0x004335D0 sub_004335D0
void sub_004335D0()
{
}

//! 0x00433694 sub_00433694
void sub_00433694()
{
}

//! 0x00433AAC sub_00433AAC
void sub_00433AAC()
{
    sub_002FFAAC();
}

//! 0x00433AB0 sub_00433AB0
void sub_00433AB0()
{
}

//! 0x00433AD8 sub_00433AD8
void sub_00433AD8()
{
    sub_002FFAAC();
}

//! 0x00433ADC sub_00433ADC
void sub_00433ADC()
{
}

//! 0x00433AE0 sub_00433AE0
void sub_00433AE0()
{
    sub_002FFAAC();
}

//! 0x00433AE4 sub_00433AE4
void sub_00433AE4()
{
}

//! 0x00434718 sub_00434718
void sub_00434718()
{
}

//! 0x0043471C sub_0043471C
void sub_0043471C(u8 *a0)
{
    *(u8 *)(a0 + 141) = (u8)1;
}

//! 0x00435DA0 sub_00435DA0
void sub_00435DA0(u8 *a0)
{
    sub_00435DA8((a0 - 8));
}

//! 0x00435FB8 sub_00435FB8
void sub_00435FB8()
{
}

//! 0x00435FBC sub_00435FBC
void sub_00435FBC()
{
}

//! 0x004377F0 sub_004377F0
u8 sub_004377F0(u32 a0, u32 a1)
{
    return *(u8 *)((u8 *)(a0 + a1) + 72);
}

//! 0x00437BF0 sub_00437BF0
void sub_00437BF0(u8 *a0)
{
    *(u8 *)(a0 + 56) = (u8)1;
}

//! 0x0043AF48 sub_0043AF48
void sub_0043AF48()
{
    sub_002FFAAC();
}

//! 0x0043AF4C sub_0043AF4C
void sub_0043AF4C()
{
}

//! 0x0043B5F4 sub_0043B5F4
u32 sub_0043B5F4(u8 *a0)
{
    return *(u32 *)((u8 *)*(u32 *)(a0 + 4) + 528);
}

//! 0x0043B8AC sub_0043B8AC
u32 sub_0043B8AC()
{
    u32 v0 = sub_00200CA8();
    if (v0 != 0) {
        return 1;
    }
    u32 v1 = sub_00200D8C();
    if (v1 == 0) {
        return v1;
    }
    return 1;
}

//! 0x0043BDE8 sub_0043BDE8
u32 sub_0043BDE8(u8 *a0)
{
    if (*(u32 *)(a0 + 2904) == 0) {
        return *(u32 *)(a0 + 2904);
    }
    return sub_004425F8(*(u32 *)(a0 + 2904));
}

//! 0x0043D620 sub_0043D620
void sub_0043D620()
{
    sub_002FFAAC();
}

//! 0x0043D624 sub_0043D624
void sub_0043D624()
{
}

//! 0x0043DE5C sub_0043DE5C
void sub_0043DE5C(u32 a0)
{
    sub_0043DE68(a0, (u32)3, (u32)0);
}

//! 0x0043E0A8 sub_0043E0A8
void sub_0043E0A8(u8 *a0)
{
    *(u32 *)(a0 + 200) = (*(u32 *)(a0 + 200) & ~ 0x80);
}

//! 0x0043E114 sub_0043E114
void sub_0043E114(u8 *a0)
{
    *(u32 *)(a0 + 200) = (*(u32 *)(a0 + 200) | 4);
}

//! 0x0043E1E8 sub_0043E1E8
void sub_0043E1E8(u8 *a0)
{
    *(u32 *)(a0 + 200) = (*(u32 *)(a0 + 200) | 0x10);
}

//! 0x0043EBE0 sub_0043EBE0
void sub_0043EBE0(u32 a0)
{
    sub_0043DE68(a0, (u32)7, (u32)1);
}

//! 0x0043ED40 sub_0043ED40
void sub_0043ED40(u32 a0)
{
    sub_0043DE68(a0, (u32)8, (u32)1);
}

//! 0x0043EE6C sub_0043EE6C
void sub_0043EE6C(u32 a0, u32 a1)
{
    sub_00145334(a0, a1, (u32)0xC8);
}

//! 0x0043EF50 sub_0043EF50
void sub_0043EF50(u8 *a0)
{
    *(u32 *)(a0 + 200) = (*(u32 *)(a0 + 200) | 0x20);
}

//! 0x0043EF60 sub_0043EF60
void sub_0043EF60(u8 *a0)
{
    *(u32 *)(a0 + 200) = (*(u32 *)(a0 + 200) & ~ 0x20);
}

//! 0x0043F074 sub_0043F074
void sub_0043F074()
{
}

//! 0x0044090C sub_0044090C
void sub_0044090C()
{
}

//! 0x00440910 sub_00440910
void sub_00440910()
{
}

//! 0x00440A28 sub_00440A28
void sub_00440A28()
{
    sub_002FFAAC();
}

//! 0x00440A2C sub_00440A2C
void sub_00440A2C()
{
}

//! 0x00440B44 sub_00440B44
void sub_00440B44(u8 *a0)
{
    *(u32 *)(a0 + 92) = 0;
}

//! 0x00440D78 sub_00440D78
void sub_00440D78()
{
    sub_002FFAAC();
}

//! 0x00440D7C sub_00440D7C
void sub_00440D7C()
{
}

//! 0x00441D04 sub_00441D04
void sub_00441D04()
{
}

//! 0x00441DAC sub_00441DAC
void sub_00441DAC()
{
    sub_002FFAAC();
}

//! 0x00441DB0 sub_00441DB0
void sub_00441DB0()
{
}

//! 0x00441E48 sub_00441E48
void sub_00441E48()
{
    sub_002FFAAC();
}

//! 0x00441E4C sub_00441E4C
void sub_00441E4C()
{
}

//! 0x00441E50 sub_00441E50
void sub_00441E50(u32 a0, u32 a1)
{
    u32 v0 = sub_0014E380();
    sub_00441E7C(*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 28) + 424), a0, (u32)0x2000, a1);
}

//! 0x00443310 sub_00443310
u32 sub_00443310(u32 a0, u32 a1)
{
    return (a0 >= 8 ? 0 : *(u32 *)((u8 *)((a0 < 8 ? (u32)data_00589120 : a1) + ((a0 >= 8 ? 0 : a0) << 2))));
}

//! 0x00443328 sub_00443328
u32 sub_00443328(u32 a0, u32 a1)
{
    return (a0 >= 8 ? 0 : *(u32 *)((u8 *)((a0 < 8 ? (u32)data_00589100 : a1) + ((a0 >= 8 ? 0 : a0) << 2))));
}

//! 0x00449514 sub_00449514
void sub_00449514()
{
    sub_002FFAAC();
}

//! 0x00449518 sub_00449518
void sub_00449518()
{
}

//! 0x0044ACCC sub_0044ACCC
void sub_0044ACCC()
{
}

//! 0x0044AF68 sub_0044AF68
void sub_0044AF68()
{
}

//! 0x0044B6E0 sub_0044B6E0
void sub_0044B6E0()
{
}

//! 0x0044C7F8 sub_0044C7F8
void sub_0044C7F8(u32 a0)
{
    sub_003A4DE4(*(u32 *)((u8 *)*(u32 *)(data_005F4F88 + 16) + 4), a0);
}

//! 0x0044C8F0 sub_0044C8F0
u32 sub_0044C8F0()
{
    return (*(u32 *)((u8 *)*(u32 *)(data_005F4F88 + 4) + 24) != 0 ? 1 : *(u32 *)((u8 *)*(u32 *)(data_005F4F88 + 4) + 24));
}

//! 0x0044D280 sub_0044D280
void sub_0044D280(u32 a0, u32 a1, u32 a2)
{
    sub_0044E6CC(a0, a1, a2, (u32)0);
}

//! 0x0044D468 sub_0044D468
void sub_0044D468(u32 a0, u32 a1)
{
    sub_0044D470(a1);
}

//! 0x0044DEEC sub_0044DEEC
void sub_0044DEEC(u32 a0)
{
    sub_003A503C(*(u32 *)((u8 *)*(u32 *)(data_005F4F88 + 16) + 4), a0);
}

//! 0x0044E2D0 sub_0044E2D0
void sub_0044E2D0(u32 a0, u32 a1)
{
    sub_0044E2D8(a1);
}

//! 0x0044E358 sub_0044E358
void sub_0044E358(u32 a0, u32 a1)
{
    sub_0044E360(a1);
}

//! 0x0044E674 sub_0044E674
void sub_0044E674(u32 a0)
{
    sub_003A5250(*(u32 *)((u8 *)*(u32 *)(data_005F4F88 + 16) + 4), a0);
}

//! 0x0044E8EC sub_0044E8EC
void sub_0044E8EC(u32 a0)
{
    sub_003A5270(*(u32 *)((u8 *)*(u32 *)(data_005F4F88 + 16) + 4), a0);
}

//! 0x0044E904 sub_0044E904
void sub_0044E904(u32 a0)
{
    sub_0032B4BC(*(u32 *)((u8 *)*(u32 *)(data_005F4F88 + 16) + 4), a0);
}

//! 0x0044EB40 sub_0044EB40
void sub_0044EB40()
{
    sub_0044EB4C((u32)1, (u32)0);
}

//! 0x0044EC14 sub_0044EC14
void sub_0044EC14(u32 a0)
{
    sub_001276AC(*(u32 *)((u8 *)*(u32 *)(data_005F4F88 + 16) + 4), a0);
}

//! 0x0044ECF8 sub_0044ECF8
void sub_0044ECF8(u32 a0, u32 a1)
{
    sub_003A5290(*(u32 *)((u8 *)*(u32 *)(data_005F4F88 + 16) + 4), (u32)0, a0, a1);
}

//! 0x0044ED18 sub_0044ED18
void sub_0044ED18(u32 a0)
{
    sub_0044E6CC(a0, (u32)0x3C, (u32)0, (u32)3);
}

//! 0x0044F218 sub_0044F218
u32 sub_0044F218()
{
    if (*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(data_005F4F88 + 16) + 20) + 16) == 2) {
        return sub_0011523C(*(u32 *)(data_005F4F88 + 16), (u32)0x80001);
    }
    return sub_0011F074((u32)0, (u32)0, (u32)0);
}

//! 0x0044F250 sub_0044F250
void sub_0044F250(u32 a0)
{
    sub_0011523C(*(u32 *)(data_005F4F88 + 16), a0);
}

//! 0x0044F264 sub_0044F264
u32 sub_0044F264()
{
    if (*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(data_005F4F88 + 16) + 20) + 16) != 3) {
        return *(u32 *)(data_005F4F88 + 16);
    }
    return sub_0044DA28(*(u32 *)(data_005F4F88 + 16), (u32)0x80001);
}

//! 0x0044F290 sub_0044F290
void sub_0044F290(u32 a0)
{
    sub_0044DA28(*(u32 *)(data_005F4F88 + 16), a0);
}

//! 0x0044F2A4 sub_0044F2A4
void sub_0044F2A4()
{
    sub_0044DB2C(*(u32 *)(data_005F4F88 + 16));
}

//! 0x0044F724 sub_0044F724
void sub_0044F724()
{
    sub_0010D1D4(*(u32 *)(data_005F4F88 + 16));
}

//! 0x0044FE50 sub_0044FE50
void sub_0044FE50(u32 a0)
{
    sub_00115324(*(u32 *)(data_005F4F88 + 16), a0);
}

//! 0x004505C8 sub_004505C8
void sub_004505C8()
{
    sub_004505D4((u32)1, (u32)0xA);
}

//! 0x00450908 sub_00450908
void sub_00450908(u8 *a0)
{
    sub_00450910(*(u32 *)(a0 + 48));
}

//! 0x004509EC sub_004509EC
void sub_004509EC(u8 *a0)
{
    sub_004509F4(*(u32 *)(a0 + 48));
}

//! 0x00450C08 sub_00450C08
void sub_00450C08(u8 *a0)
{
    sub_00450C10(*(u32 *)(a0 + 48));
}

//! 0x00451000 sub_00451000
void sub_00451000(u8 *a0)
{
    sub_00451008(*(u32 *)(a0 + 48));
}

//! 0x00451084 sub_00451084
void sub_00451084(u8 *a0)
{
    sub_0045108C(*(u32 *)(a0 + 48));
}

//! 0x004512C4 sub_004512C4
void sub_004512C4(u8 *a0)
{
    sub_004512CC(*(u32 *)(a0 + 48));
}

//! 0x0045135C sub_0045135C
void sub_0045135C(u8 *a0)
{
    sub_00451364(*(u32 *)(a0 + 48));
}

//! 0x004513E0 sub_004513E0
void sub_004513E0(u8 *a0)
{
    sub_004513E8(*(u32 *)(a0 + 48));
}

//! 0x004517E0 sub_004517E0
void sub_004517E0(u8 *a0)
{
    sub_004517E8(*(u32 *)(a0 + 48));
}

//! 0x00451A14 sub_00451A14
void sub_00451A14(u8 *a0)
{
    sub_00451A1C(*(u32 *)(a0 + 48));
}

//! 0x004521C8 sub_004521C8
u32 sub_004521C8(u8 *a0)
{
    if (*(u32 *)(a0 + 4) == 0) {
        return *(u32 *)(a0 + 4);
    }
    sub_00139DA4(*(u32 *)(a0 + 4));
    *(u32 *)(a0 + 4) = 0;
    *(u32 *)a0 = 0;
    return 0;
}

//! 0x00453058 sub_00453058
void sub_00453058(u8 *a0, u32 a1, u32 a2)
{
    *(u8 *)(a0 + 8) = (u8)1;
    *(u32 *)(a0 + 4) = a1;
    if (a2 == 0) {
        *(u32 *)(a0 + 44) = *(u32 *)(a0 + 48);
    }
    if (a2 != 0) {
        *(u32 *)(a0 + 44) = a2;
    }
}

//! 0x004532F4 sub_004532F4
u32 sub_004532F4(u8 *a0)
{
    if (*(u32 *)(a0 + 16) == 0) {
        return sub_0014EA9C((u32)0, (u32)0, (u32)0);
    }
    return sub_00139A34(*(u32 *)(a0 + 16));
}

//! 0x00453314 sub_00453314
u32 sub_00453314(u8 *a0)
{
    if (*(u32 *)(a0 + 12) == 0) {
        return sub_0014EA9C((u32)0, (u32)0, (u32)0);
    }
    return sub_00139A34(*(u32 *)(a0 + 12));
}

//! 0x00453880 sub_00453880
u32 sub_00453880(u32 a0, u8 *a1)
{
    if (*(u32 *)(a1 + 140) == 0) {
        return *(u32 *)(a1 + 140);
    }
    return (*(u8 *)((u8 *)*(u32 *)(a1 + 140) + 24) == 6);
}

//! 0x00453A08 sub_00453A08
u32 sub_00453A08(u32 a0, u8 *a1)
{
    if (*(u32 *)(a1 + 140) == 0) {
        return *(u32 *)(a1 + 140);
    }
    return (*(u8 *)((u8 *)*(u32 *)(a1 + 140) + 24) == 6);
}

//! 0x0045998C sub_0045998C
u32 sub_0045998C(u32 a0, u32 a1, u32 a2)
{
    u32 v0 = sub_00459B78(a0, a1, a2, (u32)1);
    return (0x1E - v0);
}

//! 0x0045A288 sub_0045A288
void sub_0045A288(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x34AD0);
}

//! 0x0045A298 sub_0045A298
void sub_0045A298()
{
    sub_002FFAAC();
}

//! 0x0045A29C sub_0045A29C
void sub_0045A29C()
{
}

//! 0x0045A4C0 sub_0045A4C0
void sub_0045A4C0()
{
    sub_002FFAAC();
}

//! 0x0045A4C4 sub_0045A4C4
void sub_0045A4C4()
{
}

//! 0x0045A534 sub_0045A534
u8 *sub_0045A534(u32 a0, u32 a1)
{
    return ((u8 *)(a0 + (a1 << 4)) + 4);
}

//! 0x0045A630 sub_0045A630
void sub_0045A630(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x640);
}

//! 0x0045A66C sub_0045A66C
void sub_0045A66C()
{
    sub_002FFAAC();
}

//! 0x0045A670 sub_0045A670
void sub_0045A670()
{
}

//! 0x0045AFA0 sub_0045AFA0
void sub_0045AFA0(u8 *a0, u8 *a1)
{
    *(u32 *)a0 = (u32)(a1 + 812);
}

//! 0x0045B1F0 sub_0045B1F0
void sub_0045B1F0(u8 *a0)
{
    *(u16 *)((a0 + 768) + 40) = (u16)0xFFFFFFFF;
}

//! 0x0045B34C sub_0045B34C
void sub_0045B34C(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 8), a1, (u32)0x7AD0);
}

//! 0x0045B35C sub_0045B35C
void sub_0045B35C(u8 *a0)
{
    *(u8 *)(a0 + 1593) = *(u8 *)(a0 + 1592);
    *(u8 *)(a0 + 1592) = (u8)0;
}

//! 0x0045B370 sub_0045B370
void sub_0045B370()
{
    sub_002FFAAC();
}

//! 0x0045B374 sub_0045B374
void sub_0045B374()
{
}

//! 0x0045B448 sub_0045B448
u8 sub_0045B448(u32 a0, u32 a1)
{
    return *(u8 *)((u8 *)(a0 + a1) + 534);
}

//! 0x0045B500 sub_0045B500
void sub_0045B500(u8 *a0)
{
    sub_003016E0((a0 + 4), (u32)0x216);
}

//! 0x0045B7BC sub_0045B7BC
void sub_0045B7BC(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x216);
}

//! 0x0045B7CC sub_0045B7CC
u16 sub_0045B7CC(u32 a0, u32 a1, u32 a2)
{
    u32 v0 = sub_0045B7DC(a0, a1, a2);
    return *(u16 *)((u8 *)v0);
}

//! 0x0045B830 sub_0045B830
void sub_0045B830()
{
    sub_002FFAAC();
}

//! 0x0045B834 sub_0045B834
void sub_0045B834()
{
}

//! 0x0045BA70 sub_0045BA70
u8 *sub_0045BA70(u8 *a0)
{
    return ((a0 + 1024) + 324);
}

//! 0x0045BA84 sub_0045BA84
u8 *sub_0045BA84(u8 *a0)
{
    return (((u8 *)((u32)a0 + ((*(u8 *)(a0 + 1476) + (*(u8 *)(a0 + 1476) << 1)) << 2)) + 1024) + 332);
}

//! 0x0045BB38 sub_0045BB38
void sub_0045BB38(u8 *a0)
{
    if (*(u8 *)(a0 + 1479) < 0xFF) {
        *(u8 *)((a0 + 1280) + 199) = (u8)((u8 *)*(u8 *)(a0 + 1479) + 1);
    }
}

//! 0x0045BBF4 sub_0045BBF4
void sub_0045BBF4(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x5C8);
}

//! 0x0045BC04 sub_0045BC04
void sub_0045BC04()
{
    sub_002FFAAC();
}

//! 0x0045BC08 sub_0045BC08
void sub_0045BC08()
{
}

//! 0x0045BC14 sub_0045BC14
void sub_0045BC14(u8 *a0)
{
    *(u8 *)(a0 + 6) = (u8)1;
}

//! 0x0045BC20 sub_0045BC20
void sub_0045BC20(u8 *a0)
{
    *(u8 *)(a0 + 6) = (u8)0;
}

//! 0x0045BC8C sub_0045BC8C
void sub_0045BC8C()
{
    sub_002FFAAC();
}

//! 0x0045BC90 sub_0045BC90
void sub_0045BC90()
{
}

//! 0x0045BC9C sub_0045BC9C
void sub_0045BC9C(u8 *a0)
{
    *(u32 *)(a0 + 8) = 0;
    *(u32 *)(a0 + 4) = 0xFFFFFFFF;
    *(u32 *)(a0 + 12) = 0;
    *(u32 *)(a0 + 16) = 0;
    *(u32 *)(a0 + 20) = 0;
    *(u32 *)(a0 + 24) = 0;
    *(u32 *)(a0 + 28) = 0;
    *(u32 *)(a0 + 32) = 0;
    *(u32 *)(a0 + 36) = 0;
}

//! 0x0045BCCC sub_0045BCCC
void sub_0045BCCC(u8 *a0)
{
    *(u32 *)(a0 + 8) = 0;
    *(u32 *)(a0 + 4) = 0xFFFFFFFF;
    *(u32 *)(a0 + 12) = 0;
    *(u32 *)(a0 + 16) = 0;
    *(u32 *)(a0 + 20) = 0;
    *(u32 *)(a0 + 24) = 0;
    *(u32 *)(a0 + 28) = 0;
    *(u32 *)(a0 + 32) = 0;
    *(u32 *)(a0 + 36) = 0;
}

//! 0x0045BD9C sub_0045BD9C
void sub_0045BD9C(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x24);
}

//! 0x0045BDA8 sub_0045BDA8
void sub_0045BDA8()
{
    sub_002FFAAC();
}

//! 0x0045BDAC sub_0045BDAC
void sub_0045BDAC()
{
}

//! 0x0045BE5C sub_0045BE5C
void sub_0045BE5C(u8 *a0, u8 *a1)
{
    *(u32 *)(a0 + 4) = *(u32 *)a1;
}

//! 0x0045BE68 sub_0045BE68
void sub_0045BE68()
{
    sub_002FFAAC();
}

//! 0x0045BE6C sub_0045BE6C
void sub_0045BE6C()
{
}

//! 0x0045BEF8 sub_0045BEF8
void sub_0045BEF8(u8 *a0, u32 a1)
{
    sub_003B3750(a1, (a0 + 4), a1);
}

//! 0x0045C010 sub_0045C010
void sub_0045C010(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x104);
}

//! 0x0045C01C sub_0045C01C
void sub_0045C01C()
{
    sub_002FFAAC();
}

//! 0x0045C020 sub_0045C020
void sub_0045C020()
{
}

//! 0x0045C024 sub_0045C024
bool sub_0045C024()
{
    u32 v0 = sub_0014E380();
    return (*(u32 *)(((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 28)) + 35840) + 312) == 0x64);
}

//! 0x0045C1C4 sub_0045C1C4
void sub_0045C1C4(u8 *a0)
{
    sub_003016E0((a0 + 4), (u32)0xC48);
}

//! 0x0045C1DC sub_0045C1DC
void sub_0045C1DC(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0xC48);
}

//! 0x0045C1EC sub_0045C1EC
void sub_0045C1EC()
{
    sub_002FFAAC();
}

//! 0x0045C1F0 sub_0045C1F0
void sub_0045C1F0()
{
}

//! 0x0045C3C8 sub_0045C3C8
void sub_0045C3C8(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x3F0);
}

//! 0x0045C3D4 sub_0045C3D4
void sub_0045C3D4()
{
    sub_002FFAAC();
}

//! 0x0045C3D8 sub_0045C3D8
void sub_0045C3D8()
{
}

//! 0x0045C8AC sub_0045C8AC
void sub_0045C8AC(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x2100);
}

//! 0x0045C8B8 sub_0045C8B8
void sub_0045C8B8()
{
    sub_002FFAAC();
}

//! 0x0045C8BC sub_0045C8BC
void sub_0045C8BC()
{
}

//! 0x0045C910 sub_0045C910
void sub_0045C910(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 8), a1, (u32)0xE058);
}

//! 0x0045C920 sub_0045C920
void sub_0045C920()
{
    sub_002FFAAC();
}

//! 0x0045C924 sub_0045C924
void sub_0045C924()
{
}

//! 0x0045C9A0 sub_0045C9A0
void sub_0045C9A0()
{
    sub_0014EA9C((u32)0, (u32)0, (u32)0);
}

//! 0x0045C9B0 sub_0045C9B0
void sub_0045C9B0()
{
    sub_002FFAAC();
}

//! 0x0045C9B4 sub_0045C9B4
void sub_0045C9B4()
{
}

//! 0x0045C9EC sub_0045C9EC
u32 sub_0045C9EC(u8 *a0, u32 a1)
{
    if (a1 < 0x22) {
        *(u8 *)(a0 + 697) = (u8)a1;
    }
    if (a1 < 0x22) {
        return (u32)a0;
    }
    return sub_0014EA9C((u32)0, (u32)0, (u32)0);
}

//! 0x0045CBC8 sub_0045CBC8
void sub_0045CBC8(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x420);
}

//! 0x0045CDC8 sub_0045CDC8
void sub_0045CDC8()
{
    sub_002FFAAC();
}

//! 0x0045CDCC sub_0045CDCC
void sub_0045CDCC()
{
}

//! 0x0045CE18 sub_0045CE18
void sub_0045CE18(u32 a0, u32 a1)
{
    *(u32 *)((u8 *)(a0 + (a1 << 2)) + 36) = 0;
}

//! 0x0045CE28 sub_0045CE28
void sub_0045CE28(u32 a0, u32 a1)
{
    *(u8 *)((u8 *)(a1 + a0) + 11) = (u8)1;
}

//! 0x0045CE98 sub_0045CE98
void sub_0045CE98()
{
    sub_002FFAAC();
}

//! 0x0045CE9C sub_0045CE9C
void sub_0045CE9C()
{
}

//! 0x0045CEA8 sub_0045CEA8
void sub_0045CEA8(u32 a0, u32 a1)
{
    *(u8 *)((u8 *)(a1 + a0) + 4) = (u8)1;
}

//! 0x0045CEB8 sub_0045CEB8
u32 sub_0045CEB8(u32 a0, u32 a1)
{
    *(u8 *)((u8 *)(a0 + a1) + 70) = (u8)((u8 *)*(u8 *)((u8 *)(a0 + a1) + 70) + 1);
    return (a0 + a1);
}

//! 0x0045CECC sub_0045CECC
u32 sub_0045CECC(u32 a0, u32 a1)
{
    *(u8 *)((u8 *)(a0 + a1) + 80) = (u8)((u8 *)*(u8 *)((u8 *)(a0 + a1) + 80) + 1);
    return (a0 + a1);
}

//! 0x0045CEE0 sub_0045CEE0
u32 sub_0045CEE0(u32 a0, u32 a1)
{
    *(u8 *)((u8 *)(a0 + a1) + 90) = (u8)((u8 *)*(u8 *)((u8 *)(a0 + a1) + 90) + 1);
    return (a0 + a1);
}

//! 0x0045CEF4 sub_0045CEF4
u32 sub_0045CEF4(u32 a0, u32 a1)
{
    *(u8 *)((u8 *)(a0 + a1) + 97) = (u8)((u8 *)*(u8 *)((u8 *)(a0 + a1) + 97) + 1);
    return (a0 + a1);
}

//! 0x0045CF08 sub_0045CF08
void sub_0045CF08(u8 *a0)
{
    *(u8 *)(a0 + 69) = *(u8 *)(a0 + 104);
}

//! 0x0045CF14 sub_0045CF14
void sub_0045CF14(u8 *a0)
{
    *(u8 *)(a0 + 104) = *(u8 *)(a0 + 69);
}

//! 0x0045CF80 sub_0045CF80
void sub_0045CF80(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x64);
}

//! 0x0045CF8C sub_0045CF8C
void sub_0045CF8C()
{
    sub_002FFAAC();
}

//! 0x0045CF90 sub_0045CF90
void sub_0045CF90()
{
}

//! 0x0045D2CC sub_0045D2CC
void sub_0045D2CC(u8 *a0)
{
    *(u32 *)(a0 + 496) = 0;
    *(u8 *)(a0 + 500) = (u8)0;
}

//! 0x0045D2DC sub_0045D2DC
u32 sub_0045D2DC(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 16)))((u32)a0);
    sub_003016E0((u32)(a0 + 4), v0);
    *(u32 *)(a0 + 492) = 0xFFFFFFFF;
    return 0xFFFFFFFF;
}

//! 0x0045D314 sub_0045D314
s8 sub_0045D314(u8 *a0)
{
    return *(s8 *)((a0 + 256) + 244);
}

//! 0x0045D320 sub_0045D320
void sub_0045D320(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x1F4);
}

//! 0x0045D32C sub_0045D32C
void sub_0045D32C()
{
    sub_002FFAAC();
}

//! 0x0045D330 sub_0045D330
void sub_0045D330()
{
}

//! 0x0045E178 sub_0045E178
u8 *sub_0045E178(u32 a0, u32 a1)
{
    return ((u8 *)(a0 + (a1 << 1)) + 4);
}

//! 0x0045E330 sub_0045E330
void sub_0045E330()
{
    sub_002FFAAC();
}

//! 0x0045E334 sub_0045E334
void sub_0045E334()
{
}

//! 0x0045E384 sub_0045E384
void sub_0045E384(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x7D0);
}

//! 0x0045E390 sub_0045E390
void sub_0045E390()
{
    sub_002FFAAC();
}

//! 0x0045E394 sub_0045E394
void sub_0045E394()
{
}

//! 0x0045E3A0 sub_0045E3A0
void sub_0045E3A0(u8 *a0, u16 a1, u16 a2)
{
    *(u16 *)((a0 + 512) + 244) = a1;
    *(u16 *)((a0 + 512) + 246) = a2;
}

//! 0x0045E3B0 sub_0045E3B0
void sub_0045E3B0(u8 *a0, u16 a1, u16 a2)
{
    *(u16 *)((a0 + 512) + 240) = a1;
    *(u16 *)((a0 + 512) + 242) = a2;
}

//! 0x0045E424 sub_0045E424
void sub_0045E424(u8 *a0, u16 a1, u16 a2)
{
    *(u16 *)((a0 + 512) + 162) = a2;
    *(u16 *)((a0 + 512) + 160) = a1;
}

//! 0x0045E85C sub_0045E85C
void sub_0045E85C(u8 *a0)
{
    *(u32 *)(a0 + 980) = 0;
    *(u32 *)(a0 + 984) = 0;
    *(u32 *)(a0 + 988) = 0;
    *(u32 *)(a0 + 992) = 0;
}

//! 0x0045EC98 sub_0045EC98
void sub_0045EC98(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x400);
}

//! 0x0045ECA4 sub_0045ECA4
void sub_0045ECA4()
{
    sub_002FFAAC();
}

//! 0x0045ECA8 sub_0045ECA8
void sub_0045ECA8()
{
}

//! 0x0045EE40 sub_0045EE40
void sub_0045EE40(u8 *a0)
{
    *(u8 *)(a0 + 11) = (u8)0;
}

//! 0x0045F02C sub_0045F02C
void sub_0045F02C(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x318);
}

//! 0x0045F118 sub_0045F118
void sub_0045F118()
{
    sub_002FFAAC();
}

//! 0x0045F11C sub_0045F11C
void sub_0045F11C()
{
}

//! 0x0045F6F8 sub_0045F6F8
void sub_0045F6F8(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x618);
}

//! 0x0045F708 sub_0045F708
void sub_0045F708()
{
    sub_002FFAAC();
}

//! 0x0045F70C sub_0045F70C
void sub_0045F70C()
{
}

//! 0x0045F760 sub_0045F760
void sub_0045F760(u8 *a0)
{
    *(u32 *)(a0 + 4) = 0;
    *(u32 *)(a0 + 8) = 0;
    *(u32 *)(a0 + 12) = 0;
}

//! 0x0045F77C sub_0045F77C
void sub_0045F77C(u8 *a0, u8 *a1)
{
    *(u32 *)(a0 + 4) = *(u32 *)a1;
    *(u32 *)(a0 + 8) = *(u32 *)(a1 + 4);
    *(u32 *)(a0 + 12) = *(u32 *)(a1 + 8);
}

//! 0x0045F798 sub_0045F798
void sub_0045F798()
{
    sub_002FFAAC();
}

//! 0x0045F79C sub_0045F79C
void sub_0045F79C()
{
}

//! 0x0045F8E0 sub_0045F8E0
void sub_0045F8E0()
{
    sub_002FFAAC();
}

//! 0x0045F8E4 sub_0045F8E4
void sub_0045F8E4()
{
}

//! 0x0046030C sub_0046030C
void sub_0046030C(u8 *a0)
{
    sub_003016E0((a0 + 4), (u32)0x1A90);
}

//! 0x00460324 sub_00460324
void sub_00460324(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x1A90);
}

//! 0x00460334 sub_00460334
void sub_00460334()
{
    sub_002FFAAC();
}

//! 0x00460338 sub_00460338
void sub_00460338()
{
}

//! 0x004607C4 sub_004607C4
void sub_004607C4(u8 *a0, u32 a1)
{
    *(u32 *)(a0 + 4) = (*(u32 *)(a0 + 4) | 1);
    sub_00300CDC((a0 + 8), a1, (u32)0xC80);
}

//! 0x00460800 sub_00460800
void sub_00460800()
{
    sub_003016E0();
}

//! 0x0046083C sub_0046083C
void sub_0046083C()
{
    sub_002FFAAC();
}

//! 0x00460840 sub_00460840
void sub_00460840()
{
}

//! 0x00460858 sub_00460858
void sub_00460858(u8 *a0)
{
    sub_003016E0((a0 + 8), (u32)0x4E28);
}

//! 0x00460870 sub_00460870
void sub_00460870(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 8), a1, (u32)0x4E28);
}

//! 0x00460AD4 sub_00460AD4
void sub_00460AD4(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x834);
}

//! 0x00460AE4 sub_00460AE4
void sub_00460AE4()
{
    sub_002FFAAC();
}

//! 0x00460AE8 sub_00460AE8
void sub_00460AE8()
{
}

//! 0x00460BA4 sub_00460BA4
u16 sub_00460BA4(u8 *a0)
{
    return (u16)*(u32 *)((a0 + 24576) + 756);
}

//! 0x00460BB4 sub_00460BB4
void sub_00460BB4(u8 *a0, u32 a1)
{
    *(u32 *)((a0 + 24576) + 756) = a1;
    if (a1 > 0x270F) {
        *(u32 *)((a0 + 24576) + 756) = 0x270F;
    }
}

//! 0x00460E70 sub_00460E70
u32 sub_00460E70(u8 *a0)
{
    if ((u32)((u8 *)*(u16 *)((a0 + 25344) + 192) - 29440) != 0xC2) {
        return 0;
    }
    if ((u32)((u8 *)*(u16 *)((a0 + 25344) + 194) - 8704) == 0x5D) {
        return 1;
    }
    return 0;
}

//! 0x00460EA0 sub_00460EA0
void sub_00460EA0(u8 *a0)
{
    *(u32 *)((a0 + 20480) + 476) = 0;
    *(u32 *)((a0 + 20480) + 480) = 0;
    *(u32 *)((a0 + 20480) + 484) = 0;
    *(u32 *)((a0 + 20480) + 488) = 0;
    *(u32 *)((a0 + 20480) + 492) = 0;
    *(u32 *)((a0 + 20480) + 496) = 0;
    *(u32 *)((a0 + 20480) + 500) = 0;
    *(u32 *)((a0 + 20480) + 504) = 0;
    *(u32 *)((a0 + 20480) + 508) = 0;
    *(u32 *)((a0 + 20480) + 512) = 0;
}

//! 0x00460F70 sub_00460F70
void sub_00460F70(u8 *a0)
{
    *(u16 *)((a0 + 25344) + 192) = (u16)0x73C2;
    *(u16 *)((a0 + 25344) + 194) = (u16)0x225D;
}

//! 0x004613E4 sub_004613E4
u32 sub_004613E4(u8 *a0)
{
    if ((u32)((u8 *)*(u16 *)((a0 + 25344) + 230) - 29440) != 0xC2) {
        return 0;
    }
    if ((u32)((u8 *)*(u16 *)((a0 + 25344) + 232) - 8704) == 0x5D) {
        return 1;
    }
    return 0;
}

//! 0x0046142C sub_0046142C
void sub_0046142C(u8 *a0)
{
    *(u8 *)((a0 + 20480) + 516) = (u8)0;
}

//! 0x00461538 sub_00461538
void sub_00461538(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 8), a1, (u32)0x78B0);
}

//! 0x00461548 sub_00461548
void sub_00461548()
{
    sub_002FFAAC();
}

//! 0x0046154C sub_0046154C
void sub_0046154C()
{
}

//! 0x00461584 sub_00461584
void sub_00461584()
{
    sub_003A8174();
}

//! 0x00461B94 sub_00461B94
void sub_00461B94()
{
}

//! 0x00461B98 sub_00461B98
void sub_00461B98()
{
}

//! 0x00461E94 sub_00461E94
void sub_00461E94()
{
}

//! 0x004621D4 sub_004621D4
void sub_004621D4(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x2C);
}

//! 0x00462388 sub_00462388
void sub_00462388()
{
    sub_002FFAAC();
}

//! 0x0046238C sub_0046238C
void sub_0046238C()
{
}

//! 0x0046259C sub_0046259C
void sub_0046259C(u32 a0, u32 a1, u32 a2)
{
    sub_00300CDC(((u8 *)(a0 + ((a2 + (a2 << 4)) << 1)) + 4), a1, (u32)0x22);
}

//! 0x004625B0 sub_004625B0
u32 sub_004625B0(u32 a0, u32 a1, u8 a2)
{
    *(u8 *)((u8 *)(a0 + a1) + 1058) = a2;
    return (a0 + a1);
}

//! 0x004625C4 sub_004625C4
void sub_004625C4(u8 *a0, u32 a1)
{
    *(u8 *)((a0 + 1024) + 65) = (u8)(*(u8 *)(a0 + 1089) | (a1 & 0x7F));
}

//! 0x004625E0 sub_004625E0
void sub_004625E0(u8 *a0)
{
    *(u8 *)(a0 + 1089) = (u8)(*(u8 *)(a0 + 1089) | 0x80);
    if (*(u8 *)(a0 + 1090) == 0x1E) {
        *(u8 *)(a0 + 1090) = (u8)0x1F;
    }
}

//! 0x00462654 sub_00462654
void sub_00462654(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x440);
}

//! 0x00462660 sub_00462660
void sub_00462660()
{
    sub_002FFAAC();
}

//! 0x00462664 sub_00462664
void sub_00462664()
{
}

//! 0x00462818 sub_00462818
void sub_00462818()
{
}

//! 0x00462968 sub_00462968
void sub_00462968(u8 *a0)
{
    sub_0012FF84((a0 + 60));
}

//! 0x004629AC sub_004629AC
void sub_004629AC(u8 *a0, u32 a1)
{
    *(u32 *)(a0 + 52) = ((4 & (a1 << 2)) | (*(u32 *)(a0 + 52) & ~ 4));
}

//! 0x00462B18 sub_00462B18
void sub_00462B18(u8 *a0)
{
    *(u32 *)(a0 + 52) = (*(u32 *)(a0 + 52) | 0x4000);
}

//! 0x00462B28 sub_00462B28
void sub_00462B28(u8 *a0)
{
    *(u32 *)(a0 + 52) = (*(u32 *)(a0 + 52) | 1);
}

//! 0x00462B38 sub_00462B38
void sub_00462B38(u8 *a0, u32 a1)
{
    *(u32 *)(a0 + 52) = ((*(u32 *)(a0 + 52) & ~ 0x800) | (a1 << 11));
}

//! 0x00462B4C sub_00462B4C
void sub_00462B4C(u8 *a0, u32 a1)
{
    *(u32 *)(a0 + 52) = ((*(u32 *)(a0 + 52) & ~ 8) | (a1 << 3));
}

//! 0x00462B60 sub_00462B60
void sub_00462B60(u8 *a0)
{
    *(u32 *)(a0 + 52) = (*(u32 *)(a0 + 52) | 2);
}

//! 0x00462B70 sub_00462B70
void sub_00462B70(u8 *a0, u32 a1)
{
    *(u32 *)(a0 + 52) = ((*(u32 *)(a0 + 52) & ~ 0x400) | (a1 << 10));
}

//! 0x00462B84 sub_00462B84
void sub_00462B84(u8 *a0, u32 a1)
{
    *(u32 *)(a0 + 52) = ((0x18000000 & (a1 << 27)) | (*(u32 *)(a0 + 52) & ~ 0x18000000));
}

//! 0x00462BA0 sub_00462BA0
void sub_00462BA0(u8 *a0, u32 a1)
{
    *(u32 *)(a0 + 52) = ((*(u32 *)(a0 + 52) & ~ 0x4000000) | (a1 << 26));
}

//! 0x00462BB4 sub_00462BB4
u32 sub_00462BB4(u8 *a0, u32 a1)
{
    if (a1 == 0) {
        *(u32 *)(a0 + 52) = (*(u32 *)(a0 + 52) | 0x80);
        return (u32)a0;
    }
    if (a1 == 1) {
        *(u32 *)(a0 + 52) = ((a1 == 1 ? *(u32 *)(a0 + 52) : a1) | 0x40);
        return (u32)a0;
    }
    if ((a1 == 1 ? *(u32 *)(a0 + 52) : a1) == 2) {
        *(u32 *)(a0 + 52) = (((a1 == 1 ? *(u32 *)(a0 + 52) : a1) == 2 ? *(u32 *)(a0 + 52) : (a1 == 1 ? *(u32 *)(a0 + 52) : a1)) | 0x20);
        return (u32)a0;
    }
    return sub_0014EA9C((u32)0, (u32)0, (u32)0);
}

//! 0x00462C04 sub_00462C04
void sub_00462C04(u8 *a0)
{
    *(u32 *)(a0 + 52) = (*(u32 *)(a0 + 52) | 0x200);
}

//! 0x00462C14 sub_00462C14
void sub_00462C14(u8 *a0, u8 *a1)
{
    *(u32 *)a0 = (u32)(a1 + 108);
}

//! 0x00462C7C sub_00462C7C
void sub_00462C7C(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 8), a1, (u32)0x130);
}

//! 0x00462CC0 sub_00462CC0
void sub_00462CC0(u8 *a0, u32 a1)
{
    *(u32 *)(a0 + 52) = ((0x3000 & (a1 << 12)) | (*(u32 *)(a0 + 52) & ~ 0x3000));
}

//! 0x00462CDC sub_00462CDC
void sub_00462CDC()
{
    sub_002FFAAC();
}

//! 0x00462CE0 sub_00462CE0
void sub_00462CE0()
{
}

//! 0x00462CE4 sub_00462CE4
u32 sub_00462CE4()
{
    u32 v0 = sub_00128768();
    return (v0 != 1 ? 0 : v0);
}

//! 0x00462D40 sub_00462D40
void sub_00462D40(u8 *a0, u32 a1)
{
    *(u32 *)(a0 + 4) = ((0x8000 & (a1 << 15)) | (*(u32 *)(a0 + 4) & ~ 0x8000));
}

//! 0x00462D5C sub_00462D5C
void sub_00462D5C(u8 *a0, u32 a1)
{
    *(u32 *)(a0 + 4) = ((*(u32 *)(a0 + 4) & ~ 0x20000) | (a1 << 17));
}

//! 0x00462D70 sub_00462D70
void sub_00462D70(u8 *a0, u32 a1)
{
    *(u32 *)(a0 + 4) = ((8 & (a1 << 3)) | (*(u32 *)(a0 + 4) & ~ 8));
}

//! 0x00462D8C sub_00462D8C
void sub_00462D8C(u8 *a0, u32 a1)
{
    *(u32 *)(a0 + 4) = ((*(u32 *)(a0 + 4) & ~ 0x10000) | (a1 << 16));
}

//! 0x00462DA0 sub_00462DA0
void sub_00462DA0(u8 *a0, u32 a1)
{
    *(u32 *)(a0 + 4) = ((a1 & 3) | (*(u32 *)(a0 + 4) & ~ 3));
}

//! 0x00462DB8 sub_00462DB8
void sub_00462DB8(u8 *a0, u32 a1)
{
    *(u32 *)(a0 + 4) = ((4 & (a1 << 2)) | (*(u32 *)(a0 + 4) & ~ 4));
}

//! 0x00462E60 sub_00462E60
void sub_00462E60(u8 *a0, u8 *a1)
{
    *(u32 *)(a0 + 4) = *(u32 *)a1;
}

//! 0x00462EFC sub_00462EFC
void sub_00462EFC()
{
    sub_002FFAAC();
}

//! 0x00462F00 sub_00462F00
void sub_00462F00()
{
}

//! 0x00462F3C sub_00462F3C
void sub_00462F3C(u8 *a0)
{
    sub_003016E0((a0 + 4), (u32)0x1B40);
}

//! 0x00462F50 sub_00462F50
void sub_00462F50(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x1B40);
}

//! 0x004632B8 sub_004632B8
void sub_004632B8()
{
    sub_002FFAAC();
}

//! 0x004632BC sub_004632BC
void sub_004632BC()
{
}

//! 0x00463300 sub_00463300
void sub_00463300(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 8), a1, (u32)0x1E8);
}

//! 0x0046330C sub_0046330C
void sub_0046330C()
{
    sub_002FFAAC();
}

//! 0x00463310 sub_00463310
void sub_00463310()
{
}

//! 0x004636CC sub_004636CC
void sub_004636CC(u8 *a0)
{
    sub_002FF2F8(*(u32 *)(a0 + 2984));
}

//! 0x004636D4 sub_004636D4
u32 sub_004636D4(u8 *a0, u32 a1)
{
    u32 v0 = sub_00123574((u32)0x800, a1);
    *(u32 *)(a0 + 2984) = v0;
    return v0;
}

//! 0x00463970 sub_00463970
void sub_00463970(u8 *a0)
{
    sub_003016E0((a0 + 4), (u32)0xB90);
}

//! 0x00463A8C sub_00463A8C
void sub_00463A8C(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0xB90);
}

//! 0x00463AF4 sub_00463AF4
void sub_00463AF4()
{
}

//! 0x00463EAC sub_00463EAC
u32 sub_00463EAC(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 12)))((u32)a0);
    u32 v1 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 16)))((u32)a0);
    sub_0015EBE0(v0, v1);
    *(u8 *)(a0 + 608) = (u8)0;
    return 0;
}

//! 0x00463EF8 sub_00463EF8
void sub_00463EF8(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x25C);
}

//! 0x00463F04 sub_00463F04
void sub_00463F04()
{
    sub_002FFAAC();
}

//! 0x00463F08 sub_00463F08
void sub_00463F08()
{
}

//! 0x00463F0C sub_00463F0C
void sub_00463F0C(u32 a0, u32 a1, u16 a2, u16 a3)
{
    *(u16 *)(((u8 *)(a0 + (a1 << 2)) + 768) + 104) = a2;
    *(u16 *)(((u8 *)(a0 + (a1 << 2)) + 768) + 106) = a3;
}

//! 0x00463F30 sub_00463F30
void sub_00463F30(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 912), a1, (u32)0x28);
}

//! 0x00463F3C sub_00463F3C
u32 sub_00463F3C(u32 a0, u32 a1, u32 a2, u8 a3)
{
    if (*(u8 *)((u8 *)((a0 + (a1 << 2)) + a2) + 52) < a3) {
        *(u8 *)((u8 *)((a0 + (a1 << 2)) + a2) + 52) = a3;
    }
    return ((a0 + (a1 << 2)) + a2);
}

//! 0x00463F54 sub_00463F54
void sub_00463F54(u8 *a0)
{
    if (*(u8 *)(a0 + 953) < 0xF) {
        *(u8 *)(a0 + 953) = (u8)((u8 *)*(u8 *)(a0 + 953) + 1);
    }
}

//! 0x00464070 sub_00464070
u32 sub_00464070(u8 *a0)
{
    *(u32 *)(a0 + 4) = 0;
    *(u32 *)(a0 + 8) = 0;
    *(u32 *)(a0 + 12) = 0;
    *(u32 *)(a0 + 16) = 0;
    *(u32 *)(a0 + 20) = 0;
    *(u32 *)(a0 + 24) = 0;
    *(u32 *)(a0 + 28) = 0;
    *(u32 *)(a0 + 32) = 0;
    *(u32 *)(a0 + 36) = 0;
    *(u32 *)(a0 + 40) = 0;
    *(u32 *)(a0 + 44) = 0;
    *(u32 *)(a0 + 48) = 0;
    sub_003016E0((u32)(a0 + 52), (u32)0x3D0);
    *(u8 *)(a0 + 946) = (u8)0xFF;
    return 0xFF;
}

//! 0x004640CC sub_004640CC
void sub_004640CC(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x400);
}

//! 0x004640D8 sub_004640D8
void sub_004640D8()
{
    sub_002FFAAC();
}

//! 0x004640DC sub_004640DC
void sub_004640DC()
{
}

//! 0x004640E0 sub_004640E0
bool sub_004640E0(u8 *a0)
{
    return (*(u8 *)(a0 + 6) == 0);
}

//! 0x004641EC sub_004641EC
void sub_004641EC(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x48);
}

//! 0x004641F8 sub_004641F8
void sub_004641F8()
{
    sub_002FFAAC();
}

//! 0x004641FC sub_004641FC
void sub_004641FC()
{
}

//! 0x0046428C sub_0046428C
u32 sub_0046428C(u32 a0, u32 a1)
{
    return (*(u32 *)((u8 *)(a0 + (a1 << 2)) + 332) & ~ 0x80000000);
}

//! 0x0046429C sub_0046429C
u32 sub_0046429C(u32 a0, u32 a1)
{
    return (*(u32 *)((u8 *)(a0 + (a1 << 2)) + 212) & ~ 0x80000000);
}

//! 0x004642B4 sub_004642B4
void sub_004642B4(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 8), a1, (u32)0x1C0);
}

//! 0x004642C0 sub_004642C0
void sub_004642C0()
{
    sub_002FFAAC();
}

//! 0x004642C4 sub_004642C4
void sub_004642C4()
{
}

//! 0x004642D8 sub_004642D8
u16 sub_004642D8(u8 *a0)
{
    return *(u16 *)((a0 + 256) + 46);
}

//! 0x004642EC sub_004642EC
u32 sub_004642EC(u8 *a0)
{
    return (*(u8 *)(a0 + 300) != 0 ? 1 : *(u8 *)(a0 + 300));
}

//! 0x00464314 sub_00464314
void sub_00464314(u8 *a0, u32 a1)
{
    sub_003A5F00(a1, ((a0 + 256) + 18), a1);
}

//! 0x00464328 sub_00464328
void sub_00464328(u8 *a0, u32 a1)
{
    sub_004CF360(a1, (a0 + 240), (u32)0x11, a1);
}

//! 0x0046433C sub_0046433C
void sub_0046433C(u8 *a0, u32 a1)
{
    sub_004CF360(a1, ((a0 + 256) + 18), (u32)0xD, a1);
}

//! 0x004643BC sub_004643BC
u32 sub_004643BC(u8 *a0)
{
    sub_003016E0((u32)(a0 + 8), (u32)0x180);
    *(u16 *)(a0 + 240) = (u16)0;
    *(u8 *)(a0 + 300) = (u8)0;
    *(u8 *)(a0 + 301) = (u8)0;
    return 0;
}

//! 0x004643EC sub_004643EC
void sub_004643EC(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 8), a1, (u32)0x180);
}

//! 0x004643F8 sub_004643F8
void sub_004643F8()
{
    sub_002FFAAC();
}

//! 0x004643FC sub_004643FC
void sub_004643FC()
{
}

//! 0x00464490 sub_00464490
void sub_00464490(u8 *a0)
{
    *(u32 *)(a0 + 516) = 0;
    *(u32 *)(a0 + 520) = 0;
}

//! 0x004648A4 sub_004648A4
void sub_004648A4()
{
    sub_002FFAAC();
}

//! 0x004648A8 sub_004648A8
void sub_004648A8()
{
}

//! 0x004649A0 sub_004649A0
void sub_004649A0(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 8), a1, (u32)0x38);
}

//! 0x00464A38 sub_00464A38
void sub_00464A38()
{
}

//! 0x00464A44 sub_00464A44
u16 sub_00464A44(u32 a0, u32 a1)
{
    return *(u16 *)((u8 *)(a0 + (a1 << 1)) + 12);
}

//! 0x00464A50 sub_00464A50
void sub_00464A50(u32 a0, u32 a1, u32 a2)
{
    sub_00300CDC(a0, ((u8 *)(a1 + ((a2 + (a2 << 2)) << 3)) + 20), (u32)0x28);
}

//! 0x00464A64 sub_00464A64
u32 sub_00464A64(u32 a0, u16 a1, u32 a2)
{
    *(u16 *)((u8 *)(a0 + (a2 << 1)) + 4) = a1;
    return (a0 + (a2 << 1));
}

//! 0x00464A70 sub_00464A70
u32 sub_00464A70(u32 a0, u16 a1, u32 a2)
{
    *(u16 *)((u8 *)(a0 + (a2 << 1)) + 12) = a1;
    return (a0 + (a2 << 1));
}

//! 0x00464AA0 sub_00464AA0
u32 sub_00464AA0(u32 a0, u8 a1, u32 a2)
{
    *(u8 *)((u8 *)(a0 + a2) + 180) = a1;
    return (a0 + a2);
}

//! 0x00464AAC sub_00464AAC
u32 sub_00464AAC(u32 a0, u8 a1, u32 a2)
{
    *(u8 *)((u8 *)(a0 + a2) + 184) = a1;
    return (a0 + a2);
}

//! 0x00464AB8 sub_00464AB8
u32 sub_00464AB8(u32 a0, u8 a1, u32 a2)
{
    *(u8 *)((u8 *)(a0 + a2) + 188) = a1;
    return (a0 + a2);
}

//! 0x00464B08 sub_00464B08
void sub_00464B08(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0xBE);
}

//! 0x00464B14 sub_00464B14
void sub_00464B14()
{
    sub_002FFAAC();
}

//! 0x00464B18 sub_00464B18
void sub_00464B18()
{
}

//! 0x00464B1C sub_00464B1C
void sub_00464B1C()
{
}

//! 0x00464B20 sub_00464B20
void sub_00464B20(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 8), a1, (u32)0x170);
}

//! 0x00464BC8 sub_00464BC8
void sub_00464BC8(u8 *a0)
{
    *(u8 *)(a0 + 54) = (u8)0;
}

//! 0x00464BD4 sub_00464BD4
void sub_00464BD4(u8 *a0, u32 a1)
{
    sub_004CF360(a1, (a0 + 80), (u32)0xD, a1);
}

//! 0x00464D04 sub_00464D04
void sub_00464D04(u8 *a0)
{
    *(u8 *)(a0 + 54) = (u8)1;
}

//! 0x00464D10 sub_00464D10
void sub_00464D10(u8 *a0)
{
    sub_0015EBE0(((a0 + 256) + 46), (u32)0x22);
}

//! 0x00464D78 sub_00464D78
void sub_00464D78(u8 *a0, u32 a1)
{
    sub_004CF360(a1, (a0 + 106), (u32)0xD, a1);
}

//! 0x00464D8C sub_00464D8C
void sub_00464D8C(u8 *a0, u32 a1)
{
    *(u16 *)((a0 + 256) + 82) = (u16)((*(u16 *)((a0 + 256) + 82) & ~ 2) | (a1 << 1));
}

//! 0x0046507C sub_0046507C
void sub_0046507C(u8 *a0)
{
    sub_0016A9C8((a0 + 56), (a0 + 56), *(u8 *)(a0 + 13));
}

//! 0x0046508C sub_0046508C
void sub_0046508C(u8 *a0, u32 a1, u32 a2, u32 a3)
{
    *(u32 *)(a0 + 368) = a2;
    *(u32 *)((a0 + 368) + 4) = a3;
}

//! 0x00465278 sub_00465278
void sub_00465278(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 8), a1, (u32)0x170);
}

//! 0x00465284 sub_00465284
void sub_00465284(u8 *a0, u8 *a1)
{
    sub_00145334((a0 + 8), (a1 + 8), (u32)0x170);
}

//! 0x004652C0 sub_004652C0
void sub_004652C0()
{
}

//! 0x004652C4 sub_004652C4
u32 sub_004652C4(u8 *a0)
{
    return ((*(u32 *)(a0 + 8) << 11) >> 27);
}

//! 0x004652D4 sub_004652D4
void sub_004652D4(u8 *a0)
{
    *(u32 *)(a0 + 4) = 0;
    *(u32 *)(a0 + 8) = 0;
}

//! 0x004652EC sub_004652EC
u32 sub_004652EC(u8 *a0)
{
    return ((*(u32 *)(a0 + 8) << 6) >> 27);
}

//! 0x004652FC sub_004652FC
u32 sub_004652FC(u8 *a0)
{
    return ((*(u32 *)(a0 + 8) << 20) >> 20);
}

//! 0x0046530C sub_0046530C
void sub_0046530C(u8 *a0)
{
    *(u32 *)(a0 + 8) = *(u32 *)(a0 + 12);
}

//! 0x0046541C sub_0046541C
u32 sub_0046541C(u8 *a0)
{
    return ((*(u32 *)(a0 + 8) << 16) >> 28);
}

//! 0x0046542C sub_0046542C
void sub_0046542C(u8 *a0)
{
    *(u32 *)(a0 + 12) = *(u32 *)(a0 + 8);
}

//! 0x00465438 sub_00465438
u32 sub_00465438(u8 *a0)
{
    return (*(u32 *)(a0 + 8) >> 26);
}

//! 0x00465444 sub_00465444
void sub_00465444(u8 *a0)
{
    *(u32 *)(a0 + 4) = 0;
    *(u32 *)(a0 + 8) = 0;
}

//! 0x0046545C sub_0046545C
void sub_0046545C(u8 *a0)
{
    sub_0012FF84((a0 + 4));
}

//! 0x00465468 sub_00465468
void sub_00465468()
{
}

//! 0x004654BC sub_004654BC
u32 sub_004654BC(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 4)) + 20)))(*(u32 *)(a0 + 4), (u32)0);
    return v0;
}

//! 0x00465AAC sub_00465AAC
u32 sub_00465AAC(u32 a0, u32 a1)
{
    *(u8 *)((u8 *)(a0 + (((a1 << 5) - a1) << 4)) + 488) = (u8)1;
    return (a0 + (((a1 << 5) - a1) << 4));
}

//! 0x00465AC8 sub_00465AC8
void sub_00465AC8(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 8), a1, (u32)0x3E0);
}

//! 0x00465AFC sub_00465AFC
void sub_00465AFC()
{
    sub_002FFAAC();
}

//! 0x00465B00 sub_00465B00
void sub_00465B00()
{
}

//! 0x00465DAC sub_00465DAC
u32 sub_00465DAC(u8 *a0, u32 a1)
{
    return ((*(u32 *)(a0 + 1396) & a1) != 0 ? 1 : (*(u32 *)(a0 + 1396) & a1));
}

//! 0x0046643C sub_0046643C
void sub_0046643C(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x574);
}

//! 0x00466468 sub_00466468
void sub_00466468()
{
}

//! 0x00466474 sub_00466474
u32 sub_00466474(u8 *a0)
{
    return (*(u32 *)(a0 + 4) >> 29);
}

//! 0x004666D8 sub_004666D8
void sub_004666D8(u8 *a0)
{
    *(u32 *)(a0 + 4) = 0xA168803C;
}

//! 0x004668D4 sub_004668D4
void sub_004668D4(u8 *a0, u8 *a1)
{
    *(u32 *)(a0 + 4) = *(u32 *)a1;
}

//! 0x00466948 sub_00466948
void sub_00466948()
{
    sub_002FFAAC();
}

//! 0x0046694C sub_0046694C
void sub_0046694C()
{
}

//! 0x004669F0 sub_004669F0
u8 *sub_004669F0(u32 a0, u32 a1)
{
    return ((u8 *)(a0 + (((a1 + (a1 << 3)) + (a1 << 4)) << 2)) + 212);
}

//! 0x00466C04 sub_00466C04
u32 sub_00466C04(u8 *a0)
{
    if (*(u16 *)((a0 + 256) + 52) == 0) {
        return 0;
    }
    if (*(u16 *)((a0 + 256) + 152) == 0) {
        return 1;
    }
    if (*(u16 *)((a0 + 256) + 252) == 0) {
        return 2;
    }
    if (*(u16 *)((a0 + 512) + 96) == 0) {
        return 3;
    }
    return (*(u16 *)((a0 + 512) + 196) == 0 ? 4 : 5);
}

//! 0x00466CD0 sub_00466CD0
u32 sub_00466CD0(u8 *a0)
{
    return (*(u32 *)(a0 + 712) & 3);
}

//! 0x00466CDC sub_00466CDC
void sub_00466CDC(u8 *a0)
{
    *(u32 *)(a0 + 712) = (*(u32 *)(a0 + 712) | 3);
}

//! 0x00466CEC sub_00466CEC
u32 sub_00466CEC(u8 *a0)
{
    return ((*(u32 *)(a0 + 712) << 28) >> 30);
}

//! 0x00466CFC sub_00466CFC
void sub_00466CFC(u8 *a0)
{
    *(u32 *)(a0 + 712) = (*(u32 *)(a0 + 712) & ~ 0xC);
}

//! 0x00466E5C sub_00466E5C
void sub_00466E5C(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x2C8);
}

//! 0x00466FAC sub_00466FAC
void sub_00466FAC()
{
    sub_002FFAAC();
}

//! 0x00466FB0 sub_00466FB0
void sub_00466FB0()
{
}

//! 0x00466FC8 sub_00466FC8
void sub_00466FC8(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x70C);
}

//! 0x00466FD8 sub_00466FD8
void sub_00466FD8()
{
    sub_002FFAAC();
}

//! 0x00466FDC sub_00466FDC
void sub_00466FDC()
{
}

//! 0x00467004 sub_00467004
void sub_00467004(u8 *a0, u32 a1)
{
    *(u8 *)(a0 + 230) = (u8)(a1 | (*(u8 *)(a0 + 230) & ~ 1));
}

//! 0x00467020 sub_00467020
void sub_00467020(u8 *a0, u8 *a1)
{
    sub_00145334((a0 + 248), (a1 + 4), (u32)0x54);
}

//! 0x00467030 sub_00467030
void sub_00467030(u8 *a0, u32 a1)
{
    *(u8 *)(a0 + 230) = (u8)((6 & (a1 << 1)) | (*(u8 *)(a0 + 230) & ~ 6));
}

//! 0x0046704C sub_0046704C
void sub_0046704C(u8 *a0, u32 a1)
{
    *(u8 *)(a0 + 337) = (u8)(*(u8 *)(a0 + 337) >= (0xFF - a1) ? 0xFF : ((*(u8 *)(a0 + 337) >= (0xFF - a1) ? 0xFF : a1) + *(u8 *)(a0 + 337)));
}

//! 0x004670A0 sub_004670A0
void sub_004670A0(u8 *a0, u16 a1)
{
    *(u16 *)((a0 + 256) + 78) = a1;
}

//! 0x004670BC sub_004670BC
void sub_004670BC(u8 *a0, u32 a1)
{
    *(u8 *)(a0 + 336) = (u8)(a1 | (*(u8 *)(a0 + 336) & ~ 1));
}

//! 0x004670F8 sub_004670F8
void sub_004670F8(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x150);
}

//! 0x00467BE4 sub_00467BE4
void sub_00467BE4(u8 *a0, u32 a1)
{
    sub_00300CDC((a0 + 4), a1, (u32)0x11CC);
}

//! 0x00467C3C sub_00467C3C
void sub_00467C3C()
{
    sub_002FFAAC();
}

//! 0x00467C40 sub_00467C40
void sub_00467C40()
{
}

//! 0x00467C44 sub_00467C44
void sub_00467C44()
{
}

//! 0x00469098 sub_00469098
void sub_00469098(u8 *a0, u32 a1)
{
    *(u32 *)a0 = a1;
    *(u32 *)(a0 + 4) = 0;
}

//! 0x004690A4 sub_004690A4
void sub_004690A4()
{
}

//! 0x00469288 sub_00469288
u32 sub_00469288(u32 a0, u32 a1, u32 a2, u32 a3)
{
    if (a3 != 0) {
        return 2;
    }
    if (a2 != 0) {
        return a1;
    }
    if (a0 == 0x20) {
        return 2;
    }
    if (a0 == 0x1D) {
        return 2;
    }
    return a1;
}

//! 0x00469EA4 sub_00469EA4
u32 sub_00469EA4(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)a0 + 44)))((u32)a0, (u32)3);
    return v0;
}

//! 0x00469EB4 sub_00469EB4
u32 sub_00469EB4(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)a0 + 44)))((u32)a0, (u32)2);
    return v0;
}

//! 0x00469EC4 sub_00469EC4
u32 sub_00469EC4(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)a0 + 44)))((u32)a0, (u32)4);
    return v0;
}

//! 0x00469ED4 sub_00469ED4
u32 sub_00469ED4(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)a0 + 44)))((u32)a0, (u32)5);
    return v0;
}

//! 0x0046A364 sub_0046A364
u32 sub_0046A364(u32 a0, u32 a1)
{
    *(u8 *)((u8 *)(0x10B2 + a0)) = (u8)a1;
    if (a1 == 0xA) {
        return sub_0046ACF8(a0, *(u32 *)data_00589CC4, *(u32 *)(data_00589CC4 + 4), data_00589CC4);
    }
    return sub_0046A83C(a0, *(u32 *)data_00589CC4, *(u32 *)(data_00589CC4 + 4), data_00589CC4);
}

//! 0x0046A390 sub_0046A390
u32 sub_0046A390(u32 a0, u32 a1)
{
    *(u8 *)((u8 *)(0x10B3 + a0)) = (u8)a1;
    if (a1 == 0xE) {
        return sub_0046ACF8(a0, *(u32 *)data_00589CCC, *(u32 *)(data_00589CCC + 4), data_00589CCC);
    }
    return sub_0046A83C(a0, *(u32 *)data_00589CCC, *(u32 *)(data_00589CCC + 4), data_00589CCC);
}

//! 0x0046AC3C sub_0046AC3C
u32 sub_0046AC3C(u32 a0, u32 a1)
{
    *(u8 *)((u8 *)(0x10C4 + a0)) = (u8)a1;
    if (a1 == 2) {
        return sub_0046ACF8(a0, *(u32 *)data_00589CEC, *(u32 *)(data_00589CEC + 4), data_00589CEC);
    }
    return sub_0046A83C(a0, *(u32 *)data_00589CEC, *(u32 *)(data_00589CEC + 4), data_00589CEC);
}

//! 0x0046B344 sub_0046B344
u32 sub_0046B344(u8 *a0, u32 a1)
{
    return *(u32 *)((u8 *)(*(u32 *)((a0 + 4096) + 204) + (a1 << 2)));
}

//! 0x0046B59C sub_0046B59C
u32 sub_0046B59C(u8 *a0)
{
    if (*(u32 *)((a0 + 4096) + 204) == 0) {
        return *(u32 *)((a0 + 4096) + 204);
    }
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((a0 + 4096) + 204)) + 4)))(*(u32 *)((a0 + 4096) + 204));
    return v0;
}

//! 0x0046B644 sub_0046B644
u16 sub_0046B644(u32 a0, u8 *a1)
{
    return (u16)(u32)(a1 + 1);
}

//! 0x0046BB70 sub_0046BB70
void sub_0046BB70(u8 *a0, u32 a1)
{
    *(u32 *)(a0 + 196) = a1;
    sub_0046BB7C((a0 + 184));
}

//! 0x0046BBD8 sub_0046BBD8
void sub_0046BBD8(u32 a0, u32 a1, u32 a2)
{
    sub_0046BCAC(a0, a1, data_0058AC95, a2);
}

//! 0x0046C0B0 sub_0046C0B0
u32 sub_0046C0B0(u8 *a0, u32 a1)
{
    return (*(u32 *)(a0 + 48) + (0xFFFFFFFC + (a1 << 2)));
}

//! 0x0046C974 sub_0046C974
void sub_0046C974(u8 *a0)
{
    sub_0046C97C(*(u32 *)(a0 + 16));
}

//! 0x0046D7E0 sub_0046D7E0
u32 sub_0046D7E0(u32 a0)
{
    u32 v0 = sub_004D3024(a0, (u32)2);
    if (v0 != 0) {
        return 0;
    }
    u32 v1 = sub_004D34C0(a0);
    if (v1 != 0) {
        return 0;
    }
    u32 v2 = sub_004D3464(a0);
    if (v2 == 0) {
        return 1;
    }
    return 0;
}

//! 0x0046EF94 sub_0046EF94
u32 sub_0046EF94(u32 a0)
{
    u32 v0 = sub_001689BC(a0);
    if (v0 == 0) {
        return v0;
    }
    u32 v1 = sub_001532D8(a0);
    return (v1 != 0 ? 1 : v1);
}

//! 0x0046FCEC sub_0046FCEC
u32 sub_0046FCEC(u8 *a0, u32 a1)
{
    if (*(u8 *)(a0 + 833) == 0) {
        return (u32)a0;
    }
    return sub_003C1220(*(u32 *)(a0 + 32), a1, *(u8 *)(a0 + 833));
}

//! 0x00470EC0 sub_00470EC0
void sub_00470EC0(u8 *a0)
{
    *(u32 *)a0 = 0;
    *(u8 *)(a0 + 4) = (u8)1;
    *(u32 *)(a0 + 8) = 0xFFFFFFFF;
    *(u8 *)(a0 + 12) = (u8)0;
    *(u8 *)(a0 + 13) = (u8)0;
    *(u8 *)(a0 + 14) = (u8)0;
    *(u8 *)(a0 + 15) = (u8)1;
    *(u8 *)(a0 + 16) = (u8)0;
    *(u8 *)(a0 + 17) = (u8)1;
    *(u32 *)(a0 + 20) = 0;
    *(u32 *)(a0 + 24) = 0;
    *(u32 *)(a0 + 28) = 0;
    *(u32 *)((a0 + 28) + 4) = 0xFFFFFFFF;
    *(u8 *)(a0 + 36) = (u8)0;
    *(u32 *)(a0 + 40) = 0;
    *(u8 *)(a0 + 44) = (u8)0;
    *(u32 *)(a0 + 48) = 0;
    *(u32 *)((a0 + 48) + 4) = 1;
    *(u8 *)(a0 + 56) = (u8)0;
}

//! 0x00471848 sub_00471848
u32 sub_00471848(u8 *a0)
{
    return (*(u32 *)(a0 + 32) != 0 ? ((*(u32 *)(a0 + 32) != 0 ? (u32)((u8 *)(*(u32 *)(a0 + 32) != 0 ? *(u16 *)((u8 *)*(u32 *)(a0 + 32) + 74) : *(u32 *)(a0 + 32)) - 2) : (*(u32 *)(a0 + 32) != 0 ? *(u16 *)((u8 *)*(u32 *)(a0 + 32) + 74) : *(u32 *)(a0 + 32))) & 0xFF) : 0x1A);
}

//! 0x00472314 sub_00472314
u32 sub_00472314(u8 *a0)
{
    return (*(u32 *)(a0 + 476) != 0 ? 1 : *(u32 *)(a0 + 476));
}

//! 0x004725FC sub_004725FC
void sub_004725FC(u8 *a0, u32 a1, u32 a2)
{
    *(u32 *)((a0 + 1024) + 44) = a1;
    *(u32 *)(((a0 + 1024) + 44) + 4) = a2;
}

//! 0x00475C74 sub_00475C74
void sub_00475C74()
{
}

//! 0x00475E1C sub_00475E1C
void sub_00475E1C()
{
}

//! 0x00475E4C sub_00475E4C
u32 sub_00475E4C(u8 *a0)
{
    return (*(u32 *)(a0 + 692) != 0 ? 1 : *(u32 *)(a0 + 692));
}

//! 0x004762A4 sub_004762A4
u32 sub_004762A4(u8 *a0)
{
    if (*(u32 *)(a0 + 468) == 0) {
        return (u32)a0;
    }
    *(u32 *)(a0 + 984) = (u32)((u8 *)*(u32 *)(a0 + 984) + 1);
    return (u32)a0;
}

//! 0x00476308 sub_00476308
void sub_00476308()
{
}

//! 0x00476B0C sub_00476B0C
void sub_00476B0C(u8 *a0, u8 a1)
{
    if (*(u8 *)(a0 + 980) != 0) {
        *(u8 *)(a0 + 837) = a1;
    }
}

//! 0x00476EB8 sub_00476EB8
void sub_00476EB8(u32 a0, u32 a1)
{
    sub_00476EC0(a0, a1, (u32)0xFFFFFFFF);
}

//! 0x00477D20 sub_00477D20
void sub_00477D20()
{
}

//! 0x00479DF0 sub_00479DF0
void sub_00479DF0()
{
}

//! 0x0047A3C0 sub_0047A3C0
void sub_0047A3C0()
{
    sub_002DDAE4();
}

//! 0x0047C06C sub_0047C06C
void sub_0047C06C(u8 *a0)
{
    sub_0015EBE0(*(u32 *)(a0 + 20), (u32)0x2000);
}

//! 0x0047C078 sub_0047C078
u32 sub_0047C078(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 40)))((u32)a0);
    return v0;
}

//! 0x0047C1C8 sub_0047C1C8
bool sub_0047C1C8(u8 *a0)
{
    return (*(u8 *)(a0 + 10) == 6);
}

//! 0x0047C1DC sub_0047C1DC
void sub_0047C1DC(u8 *a0)
{
    *(u32 *)(a0 + 4) = 0;
    *(u16 *)(a0 + 8) = (u16)0xFFFFFFFF;
    *(u8 *)(a0 + 10) = (u8)0;
    *(u8 *)(a0 + 11) = (u8)0;
    *(u32 *)(a0 + 12) = 0;
    *(u32 *)(a0 + 16) = 0;
    *(u32 *)(a0 + 20) = 0;
}

//! 0x0047C204 sub_0047C204
bool sub_0047C204(u8 *a0)
{
    return (*(u8 *)(a0 + 10) == 5);
}

//! 0x0047CC18 sub_0047CC18
void sub_0047CC18()
{
}

//! 0x0047CC1C sub_0047CC1C
void sub_0047CC1C(u8 *a0)
{
    *(u8 *)a0 = (u8)1;
    *(u8 *)(a0 + 1) = (u8)0;
}

//! 0x0047CC30 sub_0047CC30
void sub_0047CC30()
{
}

//! 0x0047DD38 sub_0047DD38
void sub_0047DD38()
{
    sub_0047E1A4();
}

//! 0x0047DED0 sub_0047DED0
u32 sub_0047DED0(u8 *a0)
{
    if ((s32)*(u32 *)(a0 + 32) < 0) {
        return 1;
    }
    return sub_004C7224(*(u32 *)((u8 *)*(u32 *)(a0 + 4) + 4), (a0 + 36), *(u32 *)((u8 *)*(u32 *)(a0 + 4) + 4));
}

//! 0x0047F500 sub_0047F500
void sub_0047F500(u8 *a0, f32 f0)
{
    *(f32 *)(a0 + 12) = f0;
}

//! 0x0047F5B4 sub_0047F5B4
void sub_0047F5B4()
{
}

//! 0x0047FA88 sub_0047FA88
void sub_0047FA88()
{
}

//! 0x00480070 sub_00480070
void sub_00480070()
{
}

//! 0x0048220C sub_0048220C
void sub_0048220C()
{
}

//! 0x00482590 sub_00482590
void sub_00482590()
{
    sub_00482FD8();
}

//! 0x00483314 sub_00483314
void sub_00483314(u8 *a0)
{
    *(u16 *)a0 = (u16)0;
    *(u16 *)(a0 + 2) = (u16)0;
    *(u8 *)(a0 + 4) = (u8)1;
    *(u32 *)(a0 + 8) = *(u32 *)data_005A573C;
    *(u8 *)(a0 + 12) = (u8)0;
}

//! 0x00484018 sub_00484018
void sub_00484018(u8 *a0, u16 a1)
{
    *(u8 *)(a0 + 99) = (u8)1;
    *(u8 *)(a0 + 98) = (u8)0;
    *(u8 *)(a0 + 104) = (u8)0;
    *(u8 *)(a0 + 200) = (u8)0;
    *(u16 *)(a0 + 96) = a1;
}

//! 0x004840E8 sub_004840E8
u32 sub_004840E8(u8 *a0, u32 a1, u32 a2, u32 a3)
{
    *(u8 *)(a0 + 98) = (u8)1;
    *(u8 *)(a0 + 99) = (u8)0;
    u32 v2 = sub_00145334((u32)(a0 + 80), a1, (u32)0xD, a3);
    *(u8 *)(a0 + 200) = (u8)0;
    return v2;
}

//! 0x00484C6C sub_00484C6C
void sub_00484C6C(u8 *a0, u8 a1, u8 a2)
{
    *(u8 *)(a0 + 4) = (u8)0;
    *(u8 *)(a0 + 12) = a1;
    *(u32 *)(a0 + 8) = 0;
    *(u8 *)(a0 + 13) = a2;
    *(u32 *)(a0 + 16) = (a2 == 0 ? 0xB4 : 0x3C);
}

//! 0x00484DC4 sub_00484DC4
void sub_00484DC4()
{
    sub_00482FD8();
}

//! 0x004854D0 sub_004854D0
void sub_004854D0()
{
    sub_00482FD8();
}

//! 0x004882EC sub_004882EC
u8 *sub_004882EC(u8 *a0)
{
    sub_00488108((u32)a0);
    u32 v1 = sub_00395FB8((u32)(a0 + 40));
    return ((u8 *)v1 - 40);
}

//! 0x00488308 sub_00488308
void sub_00488308()
{
}

//! 0x0048842C sub_0048842C
void sub_0048842C()
{
}

//! 0x00488564 sub_00488564
u8 *sub_00488564(u32 a0, u32 a1, u32 a2)
{
    *(u32 *)(((u8 *)(a0 + (a1 << 2)) + 12288) + 2768) = a2;
    return (((u8 *)(a0 + (a1 << 2)) + 12288) + 2768);
}

//! 0x00489264 sub_00489264
void sub_00489264(u32 a0, u32 a1, u32 a2)
{
    *(u32 *)((u8 *)(a0 + (a1 << 2)) + 14976) = a2;
}

//! 0x0048A98C sub_0048A98C
void sub_0048A98C(u8 *a0)
{
    *(u32 *)a0 = 0;
    *(u32 *)(a0 + 4) = 0;
    *(u8 *)(a0 + 8) = (u8)0;
}

//! 0x0048AF58 sub_0048AF58
void sub_0048AF58()
{
}

//! 0x0048AF64 sub_0048AF64
void sub_0048AF64()
{
}

//! 0x0048AF68 sub_0048AF68
void sub_0048AF68()
{
}

//! 0x0048AF6C sub_0048AF6C
void sub_0048AF6C()
{
}

//! 0x0048AF70 sub_0048AF70
void sub_0048AF70()
{
}

//! 0x0048AF74 sub_0048AF74
void sub_0048AF74()
{
}

//! 0x0048AF78 sub_0048AF78
void sub_0048AF78(u32 a0, u8 *a1)
{
    sub_0048AF80(*(u32 *)(a1 + 4));
}

//! 0x0048AFF0 sub_0048AFF0
u32 sub_0048AFF0(u32 a0)
{
    if (a0 == 0) {
        return sub_0010AC98(*(u32 *)(data_0063106C + 108));
    }
    return sub_0010AC98();
}

//! 0x0048B04C sub_0048B04C
u32 sub_0048B04C()
{
    *(u8 *)(data_0063106C + 117) = (u8)1;
    return 1;
}

//! 0x0048B1C0 sub_0048B1C0
s8 sub_0048B1C0()
{
    return *(s8 *)(data_0063106C + 118);
}

//! 0x0048B290 sub_0048B290
u32 sub_0048B290()
{
    return ((*(u8 *)(data_005F5014 + 2) != 0 ? 1 : *(u8 *)(data_005F5014 + 2)) ^ 1);
}

//! 0x0048B2AC sub_0048B2AC
void sub_0048B2AC()
{
}

//! 0x0048B2B0 sub_0048B2B0
void sub_0048B2B0()
{
}

//! 0x0048B2B4 sub_0048B2B4
void sub_0048B2B4()
{
}

//! 0x0048B2B8 sub_0048B2B8
void sub_0048B2B8()
{
    sub_002FFAAC();
}

//! 0x0048B2BC sub_0048B2BC
void sub_0048B2BC()
{
}

//! 0x0048D848 sub_0048D848
void sub_0048D848(u8 *a0, u8 a1)
{
    if (*(u32 *)(a0 + 64) != 0) {
        *(u8 *)((u8 *)(*(u32 *)(a0 + 64) != 0 ? *(u32 *)(a0 + 4) : (u32)a0) + 20) = a1;
    }
}

//! 0x0048D878 sub_0048D878
void sub_0048D878()
{
}

//! 0x0048D87C sub_0048D87C
void sub_0048D87C()
{
}

//! 0x0048E0DC sub_0048E0DC
void sub_0048E0DC()
{
}

//! 0x0048E0E0 sub_0048E0E0
void sub_0048E0E0()
{
}

//! 0x0048E0E4 sub_0048E0E4
void sub_0048E0E4()
{
}

//! 0x0048E0E8 sub_0048E0E8
void sub_0048E0E8()
{
}

//! 0x0048E194 sub_0048E194
void sub_0048E194()
{
    sub_00490984();
}

//! 0x0048E278 sub_0048E278
void sub_0048E278()
{
    sub_00490F74();
}

//! 0x0048E27C sub_0048E27C
void sub_0048E27C()
{
    sub_004910F8();
}

//! 0x0048E290 sub_0048E290
void sub_0048E290()
{
    sub_004912EC();
}

//! 0x0048E294 sub_0048E294
void sub_0048E294()
{
    sub_00490984();
}

//! 0x0048E340 sub_0048E340
void sub_0048E340()
{
    sub_00490F74();
}

//! 0x0048E344 sub_0048E344
void sub_0048E344()
{
    sub_004910F8();
}

//! 0x0048E358 sub_0048E358
void sub_0048E358()
{
    sub_004912EC();
}

//! 0x0048E35C sub_0048E35C
void sub_0048E35C()
{
    sub_00490984();
}

//! 0x0048E3F4 sub_0048E3F4
void sub_0048E3F4()
{
    sub_00490F74();
}

//! 0x0048E3F8 sub_0048E3F8
void sub_0048E3F8()
{
    sub_004910F8();
}

//! 0x0048E40C sub_0048E40C
void sub_0048E40C()
{
    sub_004912EC();
}

//! 0x0048E410 sub_0048E410
void sub_0048E410()
{
}

//! 0x0048E414 sub_0048E414
void sub_0048E414()
{
}

//! 0x0048E420 sub_0048E420
void sub_0048E420()
{
}

//! 0x0048E42C sub_0048E42C
void sub_0048E42C()
{
}

//! 0x0048E430 sub_0048E430
void sub_0048E430()
{
}

//! 0x0048E444 sub_0048E444
void sub_0048E444()
{
    sub_002FFAAC();
}

//! 0x0048E448 sub_0048E448
void sub_0048E448()
{
}

//! 0x0048E518 sub_0048E518
void sub_0048E518()
{
    sub_004912EC();
}

//! 0x0048E584 sub_0048E584
void sub_0048E584(u8 *a0, f32 f0)
{
    *(f32 *)(a0 + 372) = f0;
}

//! 0x0048E614 sub_0048E614
void sub_0048E614(u8 *a0, f32 f0)
{
    *(f32 *)(a0 + 376) = f0;
}

//! 0x0048E71C sub_0048E71C
void sub_0048E71C(u8 *a0)
{
    *(u32 *)(a0 + 12) = 0;
}

//! 0x0048E8BC sub_0048E8BC
u32 sub_0048E8BC(u32 a0, u32 a1, u32 a2)
{
    if (a1 >= 9) {
        return a0;
    }
    if (*(u32 *)((u8 *)((u32)data_00631140 + (a1 << 2))) == 0) {
        return *(u32 *)((u8 *)((u32)data_00631140 + (a1 << 2)));
    }
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)((u32)data_00631140 + (a1 << 2)))) + 52)))(*(u32 *)((u8 *)((u32)data_00631140 + (a1 << 2))), a2);
    return v0;
}

//! 0x0048E948 sub_0048E948
u32 sub_0048E948(u32 a0, u32 a1, u32 a2)
{
    if (a1 >= 9) {
        return a0;
    }
    if (*(u32 *)((u8 *)((u32)data_00631140 + (a1 << 2))) == 0) {
        return *(u32 *)((u8 *)((u32)data_00631140 + (a1 << 2)));
    }
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)((u32)data_00631140 + (a1 << 2)))) + 56)))(*(u32 *)((u8 *)((u32)data_00631140 + (a1 << 2))), a2);
    return v0;
}

//! 0x0048EDCC sub_0048EDCC
u32 sub_0048EDCC(u32 a0, u32 a1)
{
    if (a1 >= 9) {
        return a0;
    }
    if (*(u32 *)((u8 *)((u32)data_00631140 + (a1 << 2))) == 0) {
        return *(u32 *)((u8 *)((u32)data_00631140 + (a1 << 2)));
    }
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)((u32)data_00631140 + (a1 << 2)))) + 60)))(*(u32 *)((u8 *)((u32)data_00631140 + (a1 << 2))));
    return v0;
}

//! 0x0048F13C sub_0048F13C
void sub_0048F13C()
{
    sub_00490F74();
}

//! 0x0048F140 sub_0048F140
void sub_0048F140()
{
    sub_004910F8();
}

//! 0x0048F154 sub_0048F154
void sub_0048F154()
{
    sub_004912EC();
}

//! 0x004919C4 sub_004919C4
void sub_004919C4(u8 *a0)
{
    *(u8 *)a0 = (u8)0;
}

//! 0x00491A50 sub_00491A50
void sub_00491A50(u8 *a0, u8 a1, f32 f0)
{
    *(u8 *)(a0 + 36) = a1;
    *(f32 *)(a0 + 40) = f0;
}

//! 0x00491A5C sub_00491A5C
void sub_00491A5C(u8 *a0, u16 a1, u8 a2)
{
    *(u16 *)(a0 + 20) = a1;
    *(u8 *)(a0 + 30) = a2;
}

//! 0x00491A68 sub_00491A68
void sub_00491A68(u8 *a0)
{
    *(u8 *)(a0 + 36) = (u8)9;
}

//! 0x00491C18 sub_00491C18
void sub_00491C18()
{
    sub_00490F74();
}

//! 0x00491C1C sub_00491C1C
void sub_00491C1C()
{
    sub_004910F8();
}

//! 0x00491C30 sub_00491C30
void sub_00491C30()
{
    sub_004912EC();
}

//! 0x00491C34 sub_00491C34
void sub_00491C34()
{
    sub_00490984();
}

//! 0x00491CC8 sub_00491CC8
void sub_00491CC8()
{
    sub_00490F74();
}

//! 0x00491CCC sub_00491CCC
void sub_00491CCC()
{
    sub_004910F8();
}

//! 0x00491CE0 sub_00491CE0
void sub_00491CE0()
{
    sub_004912EC();
}

//! 0x00492114 sub_00492114
void sub_00492114()
{
    sub_002FFAAC();
}

//! 0x00492118 sub_00492118
void sub_00492118()
{
}

//! 0x004922C4 sub_004922C4
void sub_004922C4()
{
    sub_002FFAAC();
}

//! 0x004922C8 sub_004922C8
void sub_004922C8()
{
}

//! 0x004926B8 sub_004926B8
u32 sub_004926B8(u8 *a0)
{
    if (*(u32 *)(a0 + 108) == 0) {
        return sub_0014EA9C((u32)0, (u32)0, (u32)0);
    }
    return sub_003966E0(*(u32 *)(a0 + 108));
}

//! 0x004926D8 sub_004926D8
u32 sub_004926D8(u8 *a0)
{
    if (*(u32 *)(a0 + 108) == 0) {
        return sub_0014EA9C((u32)0, (u32)0, (u32)0);
    }
    return sub_00396774(*(u32 *)(a0 + 108));
}

//! 0x00492888 sub_00492888
u32 sub_00492888(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 152)))((u32)a0);
    return v0;
}

//! 0x00492E4C sub_00492E4C
void sub_00492E4C()
{
}

//! 0x00493010 sub_00493010
void sub_00493010()
{
}

//! 0x00494C00 sub_00494C00
void sub_00494C00()
{
}

//! 0x00494C04 sub_00494C04
void sub_00494C04()
{
}

//! 0x00494C10 sub_00494C10
void sub_00494C10()
{
}

//! 0x00494C1C sub_00494C1C
void sub_00494C1C()
{
}

//! 0x00494C20 sub_00494C20
void sub_00494C20()
{
}

//! 0x00494C24 sub_00494C24
void sub_00494C24()
{
}

//! 0x00494C30 sub_00494C30
void sub_00494C30()
{
}

//! 0x00494C34 sub_00494C34
void sub_00494C34()
{
}

//! 0x00494C38 sub_00494C38
void sub_00494C38()
{
}

//! 0x00494C3C sub_00494C3C
void sub_00494C3C()
{
}

//! 0x00494C40 sub_00494C40
void sub_00494C40()
{
}

//! 0x00494CA8 sub_00494CA8
void sub_00494CA8()
{
}

//! 0x00494D68 sub_00494D68
void sub_00494D68()
{
}

//! 0x00494D6C sub_00494D6C
void sub_00494D6C()
{
}

//! 0x00494D78 sub_00494D78
void sub_00494D78()
{
}

//! 0x00494D7C sub_00494D7C
void sub_00494D7C()
{
}

//! 0x00495D30 sub_00495D30
u32 sub_00495D30(u8 *a0)
{
    if (*(u32 *)(a0 + 108) == 0) {
        return sub_0014EA9C((u32)0, (u32)0, (u32)0);
    }
    return sub_003966E0(*(u32 *)(a0 + 108));
}

//! 0x00495D50 sub_00495D50
u32 sub_00495D50(u8 *a0)
{
    if (*(u32 *)(a0 + 108) == 0) {
        return sub_0014EA9C((u32)0, (u32)0, (u32)0);
    }
    return sub_00396774(*(u32 *)(a0 + 108));
}

//! 0x004967F0 sub_004967F0
void sub_004967F0()
{
}

//! 0x004969CC sub_004969CC
void sub_004969CC()
{
}

//! 0x00498A58 sub_00498A58
void sub_00498A58()
{
    sub_00498A5C();
}

//! 0x00498D18 sub_00498D18
void sub_00498D18(u8 *a0)
{
    *(u32 *)(a0 + 12) = 1;
}

//! 0x00498D24 sub_00498D24
void sub_00498D24()
{
}

//! 0x00498D28 sub_00498D28
void sub_00498D28(u8 *a0)
{
    *(u32 *)(a0 + 12) = 0;
}

//! 0x004999B8 sub_004999B8
void sub_004999B8()
{
    sub_004999BC();
}

//! 0x00499B10 sub_00499B10
u32 sub_00499B10(u8 *a0)
{
    if (a0 == 0) {
        return (u32)a0;
    }
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 4)))((u32)a0);
    return v0;
}

//! 0x0049EB28 sub_0049EB28
void sub_0049EB28()
{
    sub_00498A5C();
}

//! 0x0049EB2C sub_0049EB2C
void sub_0049EB2C()
{
}

//! 0x0049EEC8 sub_0049EEC8
u32 sub_0049EEC8()
{
    if (*(u32 *)data_0062F818 == 0) {
        return 1;
    }
    if (*(u32 *)((u8 *)*(u32 *)data_0062F818 + 52) != 0) {
        return 0;
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)data_0062F818) + 4)))(*(u32 *)data_0062F818);
    if (*(u32 *)data_0062F818 == 0) {
        return 1;
    }
    return 0;
}

//! 0x004A59BC sub_004A59BC
u32 sub_004A59BC()
{
    return (*(u32 *)data_0062F818 != 0 ? 1 : *(u32 *)data_0062F818);
}

//! 0x004A5ADC sub_004A5ADC
void sub_004A5ADC()
{
    sub_004999BC();
}

//! 0x004A652C sub_004A652C
void sub_004A652C(u32 a0)
{
    if (*(u32 *)data_0062F818 != 0) {
        *(u32 *)((u8 *)*(u32 *)data_0062F818 + 68) = a0;
    }
}

//! 0x004A6E48 sub_004A6E48
u32 sub_004A6E48(u8 *a0)
{
    u32 v0 = sub_003AB5A0(*(u32 *)(a0 + 20));
    return (v0 != 0 ? 1 : v0);
}

//! 0x004A6EB8 sub_004A6EB8
u8 *sub_004A6EB8(u8 *a0)
{
    return ((a0 + 32768) + 6);
}

//! 0x004A6EC4 sub_004A6EC4
u32 sub_004A6EC4(u8 *a0)
{
    return (*(u32 *)a0 == 0 ? *(s8 *)(a0 + 12) : 1);
}

//! 0x004A6ED8 sub_004A6ED8
s8 sub_004A6ED8(u8 *a0)
{
    return *(s8 *)((a0 + 256) + 194);
}

//! 0x004A72BC sub_004A72BC
s8 sub_004A72BC(u8 *a0)
{
    return *(s8 *)((u8 *)*(u32 *)(a0 + 512) + 3);
}

//! 0x004A72C8 sub_004A72C8
u32 sub_004A72C8(u8 *a0)
{
    return ((*(u8 *)((u8 *)*(u32 *)(a0 + 512) + 2) & 8) >> 3);
}

//! 0x004A72DC sub_004A72DC
u16 sub_004A72DC(u8 *a0)
{
    return *(u16 *)((u8 *)*(u32 *)(a0 + 512));
}

//! 0x004A72E8 sub_004A72E8
u32 sub_004A72E8(u8 *a0)
{
    return (*(u8 *)((u8 *)*(u32 *)(a0 + 512) + 2) & 1);
}

//! 0x004A72F8 sub_004A72F8
u32 sub_004A72F8(u8 *a0)
{
    return ((*(u8 *)((u8 *)*(u32 *)(a0 + 512) + 2) & 2) >> 1);
}

//! 0x004A730C sub_004A730C
u32 sub_004A730C(u8 *a0)
{
    return ((*(u8 *)((u8 *)*(u32 *)(a0 + 512) + 2) & 4) >> 2);
}

//! 0x004A7320 sub_004A7320
s8 sub_004A7320(u8 *a0)
{
    return *(s8 *)((a0 + 256) + 195);
}

//! 0x004A7870 sub_004A7870
u32 sub_004A7870(u8 *a0)
{
    return (*(u16 *)(a0 + 28) != 0 ? *(u16 *)((u8 *)(*(u16 *)(a0 + 28) != 0 ? ((u32)a0 + (*(u16 *)(a0 + 28) << 1)) : (u32)a0) + 2) : 0);
}

//! 0x004A7888 sub_004A7888
u32 sub_004A7888(u8 *a0)
{
    return (*(u16 *)(a0 + 28) != 0 ? 1 : *(u16 *)(a0 + 28));
}

//! 0x004A7898 sub_004A7898
u32 sub_004A7898(u8 *a0)
{
    return (*(u8 *)(a0 + 21) >> 4);
}

//! 0x004A7A7C sub_004A7A7C
void sub_004A7A7C(u8 *a0)
{
    sub_0013E878((a0 + 4));
}

//! 0x004A7ACC sub_004A7ACC
void sub_004A7ACC(u8 *a0)
{
    sub_0013E878((a0 + 4));
}

//! 0x004A7B44 sub_004A7B44
u32 sub_004A7B44(u8 *a0, u8 *a1)
{
    if (a1 != 0) {
        *(u32 *)a1 = *(u32 *)(a0 + 24);
    }
    return 0;
}

//! 0x004A9918 sub_004A9918
u32 sub_004A9918(u32 a0, u32 a1, u32 a2)
{
    u32 v0 = sub_004A985C(a0, a1, a2);
    return (v0 != 0 ? *(u32 *)((u8 *)v0 + 4) : v0);
}

//! 0x004AA0E8 sub_004AA0E8
void sub_004AA0E8()
{
    sub_004AA0EC();
}

//! 0x004AA108 sub_004AA108
void sub_004AA108()
{
    sub_004AA10C();
}

//! 0x004AA118 sub_004AA118
void sub_004AA118()
{
    sub_004AA11C();
}

