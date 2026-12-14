// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

extern "C" u8 data_005F4F88[];
u32 sub_00111EAC(u32, u32);
u32 sub_00126148();
u32 sub_0011A794();
u32 sub_00126100();
extern "C" u8 data_005F5014[];
u32 sub_00126040();
u32 sub_00124330(u32);
u32 sub_0016CE44(u8 *, u32);
u32 sub_0017957C(u32);
u32 sub_00190BA0(u32, u32);
extern "C" u8 data_00687B20[];
u32 sub_001D1FF8();
u32 sub_001C7058(u32);
extern "C" u8 data_005F66C0[];
u32 sub_0014EA9C(u32, u32, u32);
extern "C" u8 data_0061E464[];
u32 sub_0024FB14();
u32 sub_0016114C(u32, u32);
u32 sub_00179058(u32, u32);
u32 sub_001609E0();
u32 sub_00214B80(u8 *);
u32 sub_004AAA68(u32);
u32 sub_0029F768();
u32 sub_00217A20(u32, u32);
u32 sub_002A4DBC();
u32 sub_0020BB34();
u32 sub_00219848(u32, u32, u32);
u32 sub_00219C30();
u32 sub_0024D8FC();
u32 sub_0018627C(u32);
u32 sub_0017F424(u8 *);
u32 sub_00221CCC();
u32 sub_002298D4(u8 *);
extern "C" u8 data_006124E0[];
u32 sub_00228C54();
extern "C" u8 data_0066AB78[];
u32 sub_00171F48();
u32 sub_001712AC(u32, u32, u32);
extern "C" u8 data_005D5F40[];
u32 sub_0029F768(u8 *, u8 *);
u32 sub_00229978();
u32 sub_00241490();
u32 sub_00237944();
u32 sub_00237B54();
u32 sub_0023C710(u32);
u32 sub_0023AEE0();
u32 sub_0023CF20(u32, u8);
u32 sub_00191010(u32, u32, u32);
extern "C" u8 data_005D6800[];
u32 sub_002A35D8(u8 *, u8 *);
extern "C" u8 data_005D69E8[];
u32 sub_0018A734(u32, u32);
u32 sub_0024220C(u32);
u32 sub_00253DE0(u32);
u32 sub_00254E60(u8 *, u32);
u32 sub_0029F5F8();
extern "C" u8 data_00607D34[];
u32 sub_00266CD4(u8 *);
extern "C" u8 data_005D702C[];
u32 sub_00184910();
u32 sub_0017F058();
u32 sub_00171FCC(u32, u32);
u32 sub_0018495C(u32);
u32 sub_00171250(u32);
u32 sub_0029F924(u32);
u32 sub_00185E1C(u32);
u32 sub_00211C20(u32);
u32 sub_00224A80(u32);
u32 sub_00263E24(u32);
u32 sub_002FFAAC();
u32 sub_002678B8(u32);
u32 sub_0026A490();
u32 sub_004AF390(u32);
u32 sub_002A35D8();
extern "C" u8 data_005D8384[];
u32 sub_0023AEE0(u8 *, u8 *);
u32 sub_0024DA38(u8 *, u32);
u32 sub_0027B618();
u32 sub_0027BA44();
u32 sub_00288100(u8 *, u32, u32, u32);
u32 sub_0024E0C4(u32, u32);
extern "C" u8 data_005D9174[];
u32 sub_00241490(u8 *, u8 *);
extern "C" u8 data_005D9344[];
extern "C" u8 data_0060EF28[];
u32 sub_002935B8(u32, u32, u32, u32);
u32 sub_004ACCE8(u32);
u32 sub_00297144(u8 *);
u32 sub_0029B404(u8 *, u32, u32, u32);
u32 sub_0029F548(u32);
u32 sub_00133948(u32, u32);
u32 sub_0029F56C(u8 *, u32);
u32 sub_00244DEC(u32, u32);
u32 sub_002A146C();
u32 sub_002A47D8(u8 *, u32, u32);
u32 sub_004ACBD8();
u32 sub_0020B920(u32, u32);
u32 sub_002B2AA8();
u32 sub_002BA82C();
extern "C" u8 data_0061E0B0[];
extern "C" u8 data_0061E0B8[];
u32 sub_002C2298();

//! 0x00115958 sub_00115958
void sub_00115958()
{
    sub_00111EAC(*(u32 *)((u8 *)*(u32 *)(data_005F4F88 + 16) + 4), (u32)0);
}

//! 0x00115970 sub_00115970
void sub_00115970()
{
    sub_00111EAC(*(u32 *)((u8 *)*(u32 *)(data_005F4F88 + 16) + 4), (u32)1);
}

//! 0x00115988 sub_00115988
void sub_00115988()
{
    sub_00111EAC(*(u32 *)((u8 *)*(u32 *)(data_005F4F88 + 16) + 4), (u32)2);
}

//! 0x0011AC6C sub_0011AC6C
u32 sub_0011AC6C()
{
    u32 v0 = sub_00126148();
    return (v0 != 1 ? 0 : v0);
}

//! 0x0011AC80 sub_0011AC80
u32 sub_0011AC80()
{
    u32 v0 = sub_0011A794();
    if (v0 != 0) {
        return 1;
    }
    u32 v1 = sub_00126100();
    if (v1 == 0) {
        return v1;
    }
    return 1;
}

//! 0x0011C448 sub_0011C448
void sub_0011C448(u32 a0)
{
    *(u8 *)(data_005F5014 + 2) = (u8)((a0 ^ 0xFF) & *(u8 *)(data_005F5014 + 2));
}

//! 0x001304D8 sub_001304D8
u32 sub_001304D8(u32 a0)
{
    if (a0 == 0x20000) {
        u32 v0 = sub_00126040();
        return (v0 != 0 ? 0x1F180000 : 0x1F000000);
    }
    if (a0 != 0x30000) {
        return 0;
    }
    u32 v0 = sub_00126040();
    return (v0 != 0 ? 0x1F380000 : 0x1F300000);
}

//! 0x00133150 sub_00133150
u32 sub_00133150(u8 *a0)
{
    sub_00124330((u32)a0);
    *(u32 *)(a0 + 4) = 0;
    *(u32 *)(a0 + 8) = 0;
    return 0;
}

//! 0x00142900 sub_00142900
u32 sub_00142900(u32 a0)
{
    if (a0 == 0x20000) {
        sub_00126040();
        return 0x1F2FFFFF;
    }
    if (a0 != 0x30000) {
        return 0;
    }
    sub_00126040();
    return 0x1F5FFFFF;
}

//! 0x0014E004 sub_0014E004
u32 sub_0014E004(u8 *a0, u32 a1)
{
    if (*(u16 *)a0 != 0x10) {
        return 0;
    }
    if (*(u16 *)(a0 + 2) > 0x10) {
        return 0;
    }
    if (*(u16 *)(a0 + 2) == 0) {
        return 0;
    }
    if ((u32)((u8 *)*(u16 *)(a0 + 2) - 1) > a1) {
        return *(u16 *)((u8 *)((u32)((u8 *)*(u16 *)(a0 + 2) - 1) > a1 ? ((u32)a0 + (a1 << 1)) : (u32)a0) + 6);
    }
    return 0;
}

//! 0x00165AF4 sub_00165AF4
u32 sub_00165AF4(u32 a0)
{
    return ((a0 + (a0 << 1)) << 2);
}

//! 0x0016CE38 sub_0016CE38
void sub_0016CE38(u8 *a0)
{
    *(u32 *)a0 = 0x42;
    sub_0016CE44(a0, (u32)0x42);
}

//! 0x00171BD4 sub_00171BD4
u32 sub_00171BD4(u8 *a0)
{
    if (*(u32 *)(a0 + 132) == 0) {
        return *(u32 *)(a0 + 132);
    }
    return sub_0017957C(*(u32 *)(a0 + 132));
}

//! 0x0017673C sub_0017673C
u32 sub_0017673C(u8 *a0)
{
    return ((u32)a0 + *(u32 *)(a0 + 60));
}

//! 0x00176954 sub_00176954
u32 sub_00176954(u8 *a0)
{
    return ((u32)a0 + *(u32 *)(a0 + 16));
}

//! 0x00176988 sub_00176988
u32 sub_00176988(u8 *a0)
{
    return ((u32)a0 + *(u32 *)(a0 + 16));
}

//! 0x0018C9F0 sub_0018C9F0
u32 sub_0018C9F0(u8 *a0, u32 a1, u32 a2, u32 a3)
{
    u32 v0 = sub_00190BA0(*(u32 *)((u8 *)((u32)a0 + (a1 << 2))), a2);
    if (a3 != 0) {
        *(u32 *)(a0 + 28) = a2;
    }
    return v0;
}

//! 0x001D2040 sub_001D2040
u32 sub_001D2040()
{
    sub_001D1FF8();
    sub_001C7058((u32)data_00687B20);
    return 1;
}

//! 0x001D2C6C sub_001D2C6C
u32 sub_001D2C6C()
{
    return *(u32 *)(data_005F66C0 + 40);
}

//! 0x001E70B0 sub_001E70B0
u32 sub_001E70B0(u8 *a0, u32 a1)
{
    if (a1 < 2) {
        *(u8 *)(a0 + 12) = (u8)a1;
    }
    if (a1 < 2) {
        return (u32)a0;
    }
    return sub_0014EA9C((u32)0, (u32)0, (u32)0);
}

//! 0x001FF37C sub_001FF37C
s8 sub_001FF37C()
{
    return *(s8 *)data_0061E464;
}

//! 0x0020FD20 sub_0020FD20
void sub_0020FD20()
{
    sub_0024FB14();
}

//! 0x00210CE8 sub_00210CE8
void sub_00210CE8()
{
}

//! 0x00212054 sub_00212054
void sub_00212054()
{
}

//! 0x00212058 sub_00212058
void sub_00212058()
{
}

//! 0x0021205C sub_0021205C
u32 sub_0021205C(u32 a0, u8 *a1)
{
    *(u16 *)a1 = (u16)0;
    return 0;
}

//! 0x002120A8 sub_002120A8
void sub_002120A8()
{
}

//! 0x002120AC sub_002120AC
void sub_002120AC()
{
}

//! 0x002120C8 sub_002120C8
void sub_002120C8()
{
}

//! 0x002134A4 sub_002134A4
u32 sub_002134A4(u8 *a0, u32 a1)
{
    u32 v0 = sub_0016114C((u32)a0, a1);
    if (v0 == 0) {
        return v0;
    }
    u32 v1 = sub_00179058((u32)a0, (u32)(a0 + 16));
    if (v1 == 0) {
        return v1;
    }
    *(u8 *)(a0 + 13) = (u8)1;
    return 1;
}

//! 0x00213868 sub_00213868
void sub_00213868()
{
}

//! 0x00214B70 sub_00214B70
void sub_00214B70()
{
    sub_001609E0();
}

//! 0x00214B74 sub_00214B74
void sub_00214B74()
{
}

//! 0x00214B78 sub_00214B78
void sub_00214B78(u8 *a0)
{
    sub_00214B80((a0 + 16));
}

//! 0x00215060 sub_00215060
u32 sub_00215060(u8 *a0)
{
    if (*(u32 *)(a0 + 32) == 0) {
        u32 v0 = ((u32 (*)(u32, u32, u32))(*(u32 *)((u8 *)*(u32 *)a0 + 144)))((u32)a0, (u32)0, (u32)0);
        return v0;
    }
    u32 v0 = ((u32 (*)(u32, u32, u32))(*(u32 *)((u8 *)*(u32 *)a0 + 144)))((u32)a0, *(u32 *)((u8 *)*(u32 *)(a0 + 32) + 16), *(u32 *)((u8 *)*(u32 *)(a0 + 32) + 12));
    return v0;
}

//! 0x00215190 sub_00215190
u32 sub_00215190(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 20)) + 84)))(*(u32 *)(a0 + 20));
    return v0;
}

//! 0x002151C0 sub_002151C0
u32 sub_002151C0(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 20)) + 60)))(*(u32 *)(a0 + 20));
    return v0;
}

//! 0x002151D0 sub_002151D0
bool sub_002151D0(u32 a0, u32 a1)
{
    u32 v0 = sub_004AAA68(a1);
    return (v0 == 2);
}

//! 0x002151EC sub_002151EC
u32 sub_002151EC(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 20)) + 88)))(*(u32 *)(a0 + 20));
    return v0;
}

//! 0x0021538C sub_0021538C
void sub_0021538C()
{
}

//! 0x00215900 sub_00215900
void sub_00215900()
{
    sub_0029F768();
}

//! 0x002167BC sub_002167BC
void sub_002167BC()
{
}

//! 0x002169E0 sub_002169E0
void sub_002169E0()
{
    sub_001609E0();
}

//! 0x002169E4 sub_002169E4
void sub_002169E4()
{
}

//! 0x002169F0 sub_002169F0
void sub_002169F0(u8 *a0)
{
    *(u32 *)a0 = 0;
    *(u8 *)(a0 + 4) = (u8)0;
    *(u8 *)(a0 + 5) = (u8)0;
}

//! 0x00216A1C sub_00216A1C
void sub_00216A1C()
{
}

//! 0x00216AA8 sub_00216AA8
void sub_00216AA8(u8 *a0)
{
    *(u32 *)a0 = 0;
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
    *(u32 *)(a0 + 52) = 0;
    *(u32 *)(a0 + 56) = 0;
    *(u32 *)(a0 + 60) = 0;
    *(u16 *)(a0 + 64) = (u16)0;
}

//! 0x00217618 sub_00217618
void sub_00217618()
{
    sub_001609E0();
}

//! 0x0021761C sub_0021761C
void sub_0021761C()
{
}

//! 0x00217A18 sub_00217A18
void sub_00217A18(u32 a0, u8 *a1)
{
    sub_00217A20(a0, *(u32 *)(a1 + 4));
}

//! 0x002188A8 sub_002188A8
u32 sub_002188A8(u32 a0, u8 *a1)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a1 + 64)))((u32)a1);
    return (v0 ^ 1);
}

//! 0x002188D4 sub_002188D4
void sub_002188D4()
{
    sub_0024FB14();
}

//! 0x00218B4C sub_00218B4C
u32 sub_00218B4C(u32 a0, u8 *a1, u32 a2)
{
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)a1 + 20)))((u32)a1, a2);
    return v0;
}

//! 0x00218DA0 sub_00218DA0
void sub_00218DA0()
{
}

//! 0x00218DA4 sub_00218DA4
u32 sub_00218DA4(u32 a0, u8 *a1)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a1 + 16)))((u32)a1);
    return v0;
}

//! 0x00218DB4 sub_00218DB4
u32 sub_00218DB4(u32 a0, u8 *a1)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a1 + 52)))((u32)a1);
    return v0;
}

//! 0x00218F38 sub_00218F38
void sub_00218F38()
{
    sub_002A4DBC();
}

//! 0x00218F3C sub_00218F3C
void sub_00218F3C()
{
    sub_0020BB34();
}

//! 0x00219014 sub_00219014
u32 sub_00219014(u32 a0, u8 *a1, u32 a2)
{
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)a1 + 20)))((u32)a1, a2);
    return v0;
}

//! 0x0021920C sub_0021920C
bool sub_0021920C(u8 *a0, u8 *a1)
{
    return (*(u16 *)(a1 + 152) == *(u16 *)(a0 + 50));
}

//! 0x00219224 sub_00219224
void sub_00219224()
{
}

//! 0x00219228 sub_00219228
u32 sub_00219228(u32 a0, u8 *a1)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a1 + 16)))((u32)a1);
    return v0;
}

//! 0x00219238 sub_00219238
u32 sub_00219238(u32 a0, u8 *a1)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a1 + 52)))((u32)a1);
    return v0;
}

//! 0x00219838 sub_00219838
void sub_00219838(u32 a0)
{
    sub_00219848(a0, (u32)3, (u32)0x80060002);
}

//! 0x00219970 sub_00219970
void sub_00219970()
{
}

//! 0x00219974 sub_00219974
u32 sub_00219974(u32 a0, u32 a1, u8 *a2, u8 *a3)
{
    *(u8 *)a2 = (u8)3;
    *(u32 *)a3 = 0x80010001;
    return 0x80010001;
}

//! 0x00219C2C sub_00219C2C
void sub_00219C2C()
{
    sub_00219C30();
}

//! 0x0021A778 sub_0021A778
u32 sub_0021A778()
{
    u32 v0 = sub_0024D8FC();
    if (v0 == 0) {
        return v0;
    }
    u32 v1 = sub_0024D8FC();
    return *(u32 *)((u8 *)v1 + 8);
}

//! 0x0021A9D0 sub_0021A9D0
u8 *sub_0021A9D0(u8 *a0)
{
    u32 v0 = sub_0018627C((u32)(a0 + 16));
    return ((u8 *)v0 - 16);
}

//! 0x0021AB9C sub_0021AB9C
void sub_0021AB9C(u8 *a0)
{
    sub_0017F424((a0 + 16));
}

//! 0x0021ABA4 sub_0021ABA4
void sub_0021ABA4(u8 *a0)
{
    sub_0017F424((a0 + 4));
}

//! 0x0021B238 sub_0021B238
bool sub_0021B238(u8 *a0)
{
    return (*(u8 *)(a0 + 188) == 2);
}

//! 0x0021B710 sub_0021B710
u32 sub_0021B710(u8 *a0)
{
    return (*(u8 *)(a0 + 188) != 1 ? 0 : *(u8 *)(a0 + 188));
}

//! 0x0021BB04 sub_0021BB04
bool sub_0021BB04(u8 *a0)
{
    return (*(u8 *)(a0 + 188) == 3);
}

//! 0x0021BD30 sub_0021BD30
void sub_0021BD30(u8 *a0)
{
    *(u8 *)(a0 + 189) = (u8)1;
}

//! 0x0021C5A8 sub_0021C5A8
bool sub_0021C5A8(u8 *a0)
{
    return (*(u8 *)(a0 + 189) == 0);
}

//! 0x0021D380 sub_0021D380
void sub_0021D380(u8 *a0)
{
    *(u8 *)(a0 + 189) = (u8)0;
}

//! 0x002208D0 sub_002208D0
bool sub_002208D0(u8 *a0)
{
    return (*(u8 *)(a0 + 188) == 4);
}

//! 0x00221CC8 sub_00221CC8
void sub_00221CC8()
{
    sub_00221CCC();
}

//! 0x00224F30 sub_00224F30
void sub_00224F30(u8 *a0)
{
    sub_002298D4((a0 + 16));
}

//! 0x00224F38 sub_00224F38
u32 sub_00224F38(u8 *a0, u32 a1)
{
    u32 v0 = sub_0016114C((u32)a0, a1);
    if (v0 == 0) {
        return v0;
    }
    u32 v1 = sub_00179058((u32)a0, (u32)(a0 + 16));
    if (v1 == 0) {
        return v1;
    }
    *(u8 *)(a0 + 13) = (u8)1;
    return 1;
}

//! 0x002253E4 sub_002253E4
u32 sub_002253E4()
{
    return *(u32 *)(data_006124E0 + 184);
}

//! 0x0022567C sub_0022567C
void sub_0022567C()
{
}

//! 0x00226E18 sub_00226E18
void sub_00226E18()
{
}

//! 0x00226E1C sub_00226E1C
void sub_00226E1C()
{
}

//! 0x00227DD4 sub_00227DD4
void sub_00227DD4()
{
}

//! 0x002289B0 sub_002289B0
void sub_002289B0(u8 *a0)
{
    sub_002298D4((a0 + 16));
}

//! 0x00228A78 sub_00228A78
void sub_00228A78()
{
}

//! 0x00228C1C sub_00228C1C
void sub_00228C1C()
{
}

//! 0x00228C50 sub_00228C50
void sub_00228C50()
{
    sub_00228C54();
}

//! 0x002290DC sub_002290DC
u32 sub_002290DC()
{
    u32 v0 = sub_00171F48();
    u32 v1 = sub_001712AC((u32)data_0066AB78, (u32)4, v0);
    if (v1 == 0) {
        return v1;
    }
    u32 v2 = sub_00171F48();
    u32 v3 = sub_001712AC((u32)data_0066AB78, (u32)4, v2);
    return *(u32 *)((u8 *)v3 + 44);
}

//! 0x002294D4 sub_002294D4
void sub_002294D4(u8 *a0)
{
    *(u32 *)a0 = (u32)data_005D5F40;
    sub_0029F768(a0, data_005D5F40);
}

//! 0x00229960 sub_00229960
void sub_00229960()
{
}

//! 0x00229974 sub_00229974
void sub_00229974()
{
    sub_00229978();
}

//! 0x002299EC sub_002299EC
void sub_002299EC()
{
}

//! 0x0022A378 sub_0022A378
void sub_0022A378()
{
}

//! 0x0022D154 sub_0022D154
void sub_0022D154()
{
}

//! 0x0023235C sub_0023235C
void sub_0023235C()
{
}

//! 0x002337C8 sub_002337C8
u32 sub_002337C8(u8 *a0)
{
    if (*(u32 *)(a0 + 144) == 0) {
        return 1;
    }
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 144)) + 28)))(*(u32 *)(a0 + 144));
    return v0;
}

//! 0x002338AC sub_002338AC
void sub_002338AC()
{
}

//! 0x00233998 sub_00233998
u32 sub_00233998(u8 *a0)
{
    if (*(u32 *)(a0 + 144) == 0) {
        return 1;
    }
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 144)) + 52)))(*(u32 *)(a0 + 144));
    return v0;
}

//! 0x00233EE8 sub_00233EE8
void sub_00233EE8()
{
}

//! 0x00233EFC sub_00233EFC
void sub_00233EFC()
{
    sub_00241490();
}

//! 0x00235000 sub_00235000
void sub_00235000()
{
}

//! 0x00235700 sub_00235700
void sub_00235700(u8 *a0, u8 a1)
{
    if (*(u8 *)(a0 + 159) != 0) {
        *(u8 *)(a0 + 168) = a1;
    }
}

//! 0x002370A4 sub_002370A4
void sub_002370A4()
{
}

//! 0x00237940 sub_00237940
void sub_00237940()
{
    sub_00237944();
}

//! 0x00237B4C sub_00237B4C
void sub_00237B4C()
{
    sub_001609E0();
}

//! 0x00237B50 sub_00237B50
void sub_00237B50()
{
    sub_00237B54();
}

//! 0x00237B58 sub_00237B58
void sub_00237B58()
{
}

//! 0x00237BB0 sub_00237BB0
void sub_00237BB0(u8 *a0)
{
    *(u8 *)(a0 + 4) = (u8)1;
}

//! 0x00238278 sub_00238278
void sub_00238278()
{
    sub_001609E0();
}

//! 0x0023827C sub_0023827C
void sub_0023827C()
{
}

//! 0x00238280 sub_00238280
u32 sub_00238280()
{
    return *(u32 *)(data_006124E0 + 356);
}

//! 0x002385A4 sub_002385A4
void sub_002385A4()
{
}

//! 0x00238A1C sub_00238A1C
void sub_00238A1C()
{
}

//! 0x0023AD88 sub_0023AD88
u32 sub_0023AD88(u32 a0)
{
    u32 v0 = sub_0023C710(a0);
    *(u32 *)((u8 *)v0 + 16) = 0;
    return v0;
}

//! 0x0023AEDC sub_0023AEDC
void sub_0023AEDC()
{
    sub_0023AEE0();
}

//! 0x0023BD44 sub_0023BD44
void sub_0023BD44()
{
}

//! 0x0023CFC0 sub_0023CFC0
u32 sub_0023CFC0(u32 a0)
{
    if (*(u8 *)(data_006124E0 + 13) == 0) {
        return a0;
    }
    return sub_0023CF20(a0, *(u8 *)(data_006124E0 + 13));
}

//! 0x0023D1CC sub_0023D1CC
void sub_0023D1CC()
{
    sub_001609E0();
}

//! 0x0023D1D0 sub_0023D1D0
void sub_0023D1D0()
{
}

//! 0x0023D1EC sub_0023D1EC
void sub_0023D1EC()
{
}

//! 0x0023F514 sub_0023F514
void sub_0023F514(u8 *a0)
{
    *(u8 *)(a0 + 456) = (u8)1;
}

//! 0x00240A50 sub_00240A50
void sub_00240A50()
{
}

//! 0x00240A54 sub_00240A54
void sub_00240A54()
{
}

//! 0x00240C20 sub_00240C20
void sub_00240C20()
{
    sub_001609E0();
}

//! 0x00240C24 sub_00240C24
void sub_00240C24()
{
}

//! 0x00240CDC sub_00240CDC
u32 sub_00240CDC(u8 *a0, u32 a1, u32 a2, u32 a3)
{
    u32 v0 = sub_00191010(*(u32 *)a0, a1, a2);
    if (a3 == 0) {
        return v0;
    }
    *(u16 *)((u8 *)(a1 + (a2 << 1)) - 2) = (u16)0;
    return 0;
}

//! 0x00240E44 sub_00240E44
u32 sub_00240E44(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 56)))((u32)a0);
    return v0;
}

//! 0x00240E50 sub_00240E50
u32 sub_00240E50(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 56)))((u32)a0);
    return v0;
}

//! 0x00240E7C sub_00240E7C
void sub_00240E7C()
{
}

//! 0x0024122C sub_0024122C
void sub_0024122C()
{
}

//! 0x00242354 sub_00242354
void sub_00242354(u8 *a0)
{
    *(u32 *)a0 = (u32)data_005D6800;
    sub_002A35D8(a0, data_005D6800);
}

//! 0x00242EF0 sub_00242EF0
void sub_00242EF0()
{
}

//! 0x00243400 sub_00243400
void sub_00243400()
{
}

//! 0x00243C5C sub_00243C5C
void sub_00243C5C()
{
}

//! 0x002462F4 sub_002462F4
void sub_002462F4()
{
}

//! 0x00246C14 sub_00246C14
void sub_00246C14()
{
}

//! 0x00246FA8 sub_00246FA8
void sub_00246FA8()
{
}

//! 0x00247B48 sub_00247B48
void sub_00247B48()
{
}

//! 0x002481E4 sub_002481E4
void sub_002481E4()
{
}

//! 0x0024CCB4 sub_0024CCB4
void sub_0024CCB4(u8 *a0)
{
    *(u32 *)a0 = (u32)data_005D69E8;
    sub_0029F768(a0, data_005D69E8);
}

//! 0x0024CCC4 sub_0024CCC4
void sub_0024CCC4()
{
}

//! 0x0024CCE0 sub_0024CCE0
void sub_0024CCE0()
{
}

//! 0x0024CFC8 sub_0024CFC8
void sub_0024CFC8()
{
    sub_001609E0();
}

//! 0x0024CFCC sub_0024CFCC
void sub_0024CFCC()
{
}

//! 0x0024D234 sub_0024D234
void sub_0024D234()
{
    sub_001609E0();
}

//! 0x0024D238 sub_0024D238
void sub_0024D238()
{
}

//! 0x0024FB10 sub_0024FB10
void sub_0024FB10()
{
    sub_0024FB14();
}

//! 0x0024FD1C sub_0024FD1C
void sub_0024FD1C()
{
}

//! 0x00250414 sub_00250414
void sub_00250414()
{
}

//! 0x00250464 sub_00250464
u32 sub_00250464(u8 *a0, u8 *a1)
{
    sub_0018A734((u32)(a0 + 72), *(u32 *)(a1 + 4));
    return 1;
}

//! 0x002505D0 sub_002505D0
void sub_002505D0()
{
}

//! 0x002505D4 sub_002505D4
void sub_002505D4()
{
}

//! 0x00250808 sub_00250808
void sub_00250808()
{
}

//! 0x00250A68 sub_00250A68
void sub_00250A68(u8 *a0, u8 *a1)
{
    *(u32 *)(a0 + 4) = *(u32 *)(a1 + 4);
    *(u32 *)(a0 + 8) = *(u32 *)(a1 + 8);
}

//! 0x00250DDC sub_00250DDC
void sub_00250DDC()
{
    sub_0020BB34();
}

//! 0x00250E28 sub_00250E28
u32 sub_00250E28(u32 a0, u8 *a1, u32 a2)
{
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)a1 + 20)))((u32)a1, a2);
    return v0;
}

//! 0x00250EB8 sub_00250EB8
void sub_00250EB8()
{
}

//! 0x00250EBC sub_00250EBC
u32 sub_00250EBC(u32 a0, u8 *a1)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a1 + 16)))((u32)a1);
    return v0;
}

//! 0x00250ECC sub_00250ECC
u32 sub_00250ECC(u32 a0, u8 *a1)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a1 + 52)))((u32)a1);
    return v0;
}

//! 0x00250FA4 sub_00250FA4
void sub_00250FA4()
{
    sub_002A4DBC();
}

//! 0x00250FA8 sub_00250FA8
void sub_00250FA8()
{
    sub_0020BB34();
}

//! 0x002510E4 sub_002510E4
u32 sub_002510E4(u32 a0, u8 *a1, u32 a2)
{
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)a1 + 20)))((u32)a1, a2);
    return v0;
}

//! 0x0025116C sub_0025116C
u32 sub_0025116C(u8 *a0, u8 *a1)
{
    if (*(u16 *)(a1 + 152) != *(u16 *)(a0 + 50)) {
        return 0;
    }
    sub_0024220C((u32)a1);
    return 1;
}

//! 0x00251198 sub_00251198
void sub_00251198()
{
}

//! 0x0025119C sub_0025119C
u32 sub_0025119C(u32 a0, u8 *a1)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a1 + 16)))((u32)a1);
    return v0;
}

//! 0x002511AC sub_002511AC
u32 sub_002511AC(u32 a0, u8 *a1)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a1 + 52)))((u32)a1);
    return v0;
}

//! 0x00251234 sub_00251234
void sub_00251234()
{
    sub_002A4DBC();
}

//! 0x00251500 sub_00251500
void sub_00251500()
{
}

//! 0x0025261C sub_0025261C
void sub_0025261C(u8 *a0, u32 a1)
{
    *(u32 *)((a0 + 4096) + 152) = a1;
}

//! 0x00253ABC sub_00253ABC
void sub_00253ABC(u8 *a0, u32 a1, u8 *a2)
{
    *(u32 *)(a0 + 72) = a1;
    *(u32 *)(a0 + 76) = *(u32 *)a2;
}

//! 0x00253DD8 sub_00253DD8
void sub_00253DD8(u8 *a0)
{
    sub_00253DE0(*(u32 *)(a0 + 24));
}

//! 0x00254684 sub_00254684
void sub_00254684()
{
    sub_001609E0();
}

//! 0x00254688 sub_00254688
void sub_00254688()
{
}

//! 0x0025468C sub_0025468C
void sub_0025468C()
{
}

//! 0x002546F0 sub_002546F0
void sub_002546F0()
{
}

//! 0x002549BC sub_002549BC
void sub_002549BC()
{
    sub_0024FB14();
}

//! 0x00254E54 sub_00254E54
void sub_00254E54(u8 *a0)
{
    *(u8 *)(a0 + 576) = (u8)0;
    sub_00254E60(a0, (u32)0);
}

//! 0x002557D8 sub_002557D8
void sub_002557D8()
{
    sub_0029F5F8();
}

//! 0x002562E0 sub_002562E0
void sub_002562E0()
{
}

//! 0x00256A38 sub_00256A38
void sub_00256A38()
{
}

//! 0x00256FDC sub_00256FDC
void sub_00256FDC()
{
}

//! 0x00257220 sub_00257220
void sub_00257220()
{
    sub_00266CD4(data_00607D34);
}

//! 0x00257DA0 sub_00257DA0
void sub_00257DA0(u8 *a0)
{
    *(u32 *)a0 = (u32)data_005D702C;
    *(u32 *)(a0 + 4) = 0;
}

//! 0x00257E30 sub_00257E30
void sub_00257E30()
{
}

//! 0x00257FD0 sub_00257FD0
void sub_00257FD0()
{
}

//! 0x00257FD4 sub_00257FD4
void sub_00257FD4(u8 *a0)
{
    *(u32 *)(a0 + 36) = 0;
}

//! 0x00258298 sub_00258298
void sub_00258298()
{
    sub_00184910();
}

//! 0x00258338 sub_00258338
void sub_00258338()
{
    sub_0020BB34();
}

//! 0x00258540 sub_00258540
u32 sub_00258540(u32 a0, u8 *a1, u32 a2)
{
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)a1 + 20)))((u32)a1, a2);
    return v0;
}

//! 0x00258554 sub_00258554
void sub_00258554()
{
}

//! 0x00258588 sub_00258588
void sub_00258588()
{
}

//! 0x0025858C sub_0025858C
u32 sub_0025858C(u32 a0, u8 *a1)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a1 + 16)))((u32)a1);
    return v0;
}

//! 0x0025859C sub_0025859C
u32 sub_0025859C(u32 a0, u8 *a1)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a1 + 52)))((u32)a1);
    return v0;
}

//! 0x00258624 sub_00258624
void sub_00258624()
{
    sub_002A4DBC();
}

//! 0x00258698 sub_00258698
void sub_00258698()
{
    sub_001609E0();
}

//! 0x0025869C sub_0025869C
void sub_0025869C()
{
}

//! 0x002586A0 sub_002586A0
void sub_002586A0()
{
}

//! 0x002593F8 sub_002593F8
u32 sub_002593F8(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 36)))((u32)a0);
    return v0;
}

//! 0x00259564 sub_00259564
u32 sub_00259564(u8 *a0)
{
    u32 v0 = sub_0017F058();
    u32 v1 = sub_00171FCC(*(u32 *)((u8 *)v0 + 16), *(u32 *)(a0 + 376));
    if (v1 == 0) {
        return v1;
    }
    u32 v2 = sub_0017F058();
    return *(u8 *)((u8 *)v2 + 48);
}

//! 0x0025C9D4 sub_0025C9D4
void sub_0025C9D4()
{
    sub_0029F768();
}

//! 0x0025E930 sub_0025E930
void sub_0025E930()
{
}

//! 0x0025F4A8 sub_0025F4A8
void sub_0025F4A8()
{
}

//! 0x0025FA14 sub_0025FA14
u8 *sub_0025FA14(u8 *a0)
{
    u32 v0 = sub_0018495C((u32)(a0 + 4));
    u32 v1 = sub_00171250((u32)((u8 *)v0 + 560));
    u32 v2 = sub_0029F924((u32)((u8 *)v1 + 176));
    return ((u8 *)v2 - 740);
}

//! 0x0025FA38 sub_0025FA38
u8 *sub_0025FA38(u8 *a0)
{
    u32 v0 = sub_00185E1C((u32)(a0 + 740));
    u32 v1 = sub_00211C20((u32)((u8 *)v0 - 176));
    u32 v2 = sub_00224A80((u32)((u8 *)v1 - 560));
    return ((u8 *)v2 - 4);
}

//! 0x0026423C sub_0026423C
u32 sub_0026423C(u8 *a0)
{
    if (*(u32 *)(a0 + 40) == 0) {
        return *(u32 *)(a0 + 40);
    }
    return sub_00263E24(*(u32 *)(a0 + 40));
}

//! 0x00264A3C sub_00264A3C
void sub_00264A3C(u8 *a0)
{
    sub_002298D4((a0 + 16));
}

//! 0x00264D2C sub_00264D2C
void sub_00264D2C()
{
}

//! 0x00264D30 sub_00264D30
void sub_00264D30()
{
}

//! 0x00264D34 sub_00264D34
void sub_00264D34()
{
}

//! 0x00266A60 sub_00266A60
void sub_00266A60()
{
}

//! 0x002670A0 sub_002670A0
void sub_002670A0()
{
    sub_002FFAAC();
}

//! 0x002670A4 sub_002670A4
void sub_002670A4()
{
}

//! 0x00267578 sub_00267578
void sub_00267578()
{
    sub_001609E0();
}

//! 0x0026757C sub_0026757C
void sub_0026757C()
{
}

//! 0x00267580 sub_00267580
void sub_00267580()
{
    sub_001609E0();
}

//! 0x00267584 sub_00267584
void sub_00267584()
{
}

//! 0x00267588 sub_00267588
void sub_00267588()
{
    sub_001609E0();
}

//! 0x0026758C sub_0026758C
void sub_0026758C()
{
}

//! 0x00267590 sub_00267590
void sub_00267590()
{
    sub_001609E0();
}

//! 0x00267594 sub_00267594
void sub_00267594()
{
}

//! 0x00267598 sub_00267598
void sub_00267598()
{
    sub_001609E0();
}

//! 0x0026759C sub_0026759C
void sub_0026759C()
{
}

//! 0x002675A0 sub_002675A0
void sub_002675A0()
{
    sub_001609E0();
}

//! 0x002675A4 sub_002675A4
void sub_002675A4()
{
}

//! 0x002675A8 sub_002675A8
void sub_002675A8()
{
    sub_001609E0();
}

//! 0x002675AC sub_002675AC
void sub_002675AC()
{
}

//! 0x002675B0 sub_002675B0
void sub_002675B0()
{
    sub_001609E0();
}

//! 0x002675B4 sub_002675B4
void sub_002675B4()
{
}

//! 0x002675B8 sub_002675B8
void sub_002675B8()
{
    sub_001609E0();
}

//! 0x002675BC sub_002675BC
void sub_002675BC()
{
}

//! 0x002675C0 sub_002675C0
void sub_002675C0()
{
    sub_001609E0();
}

//! 0x002675C4 sub_002675C4
void sub_002675C4()
{
}

//! 0x00267878 sub_00267878
u32 sub_00267878(u32 a0)
{
    sub_002678B8(a0);
    return 1;
}

//! 0x002678B4 sub_002678B4
void sub_002678B4()
{
}

//! 0x00268078 sub_00268078
void sub_00268078()
{
}

//! 0x0026951C sub_0026951C
void sub_0026951C()
{
    sub_001609E0();
}

//! 0x00269520 sub_00269520
void sub_00269520()
{
}

//! 0x002695D4 sub_002695D4
void sub_002695D4()
{
}

//! 0x00269794 sub_00269794
void sub_00269794()
{
}

//! 0x00269798 sub_00269798
void sub_00269798(u8 *a0)
{
    *(u8 *)(a0 + 104) = (u8)1;
}

//! 0x00269AD8 sub_00269AD8
u32 sub_00269AD8(u8 *a0)
{
    return (*(u32 *)(a0 + 284) != 0 ? 1 : *(u32 *)(a0 + 284));
}

//! 0x00269E9C sub_00269E9C
void sub_00269E9C()
{
    sub_0026A490();
}

//! 0x00269EA0 sub_00269EA0
void sub_00269EA0()
{
}

//! 0x0026A48C sub_0026A48C
void sub_0026A48C()
{
    sub_0026A490();
}

//! 0x0026B2EC sub_0026B2EC
void sub_0026B2EC()
{
}

//! 0x0026B300 sub_0026B300
u32 sub_0026B300(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 40)))((u32)a0);
    return v0;
}

//! 0x0026B30C sub_0026B30C
void sub_0026B30C()
{
}

//! 0x0026B7C4 sub_0026B7C4
void sub_0026B7C4()
{
}

//! 0x0026B7C8 sub_0026B7C8
void sub_0026B7C8()
{
}

//! 0x0026B7CC sub_0026B7CC
void sub_0026B7CC()
{
}

//! 0x0026BEC4 sub_0026BEC4
u32 sub_0026BEC4()
{
    return (*(u32 *)(data_006124E0 + 464) != 0 ? *(u32 *)((u8 *)*(u32 *)(data_006124E0 + 464) + 8) : *(u32 *)(data_006124E0 + 464));
}

//! 0x0026D184 sub_0026D184
u32 sub_0026D184()
{
    return *(u32 *)(data_006124E0 + 336);
}

//! 0x0026D38C sub_0026D38C
u32 sub_0026D38C(u32 a0, u8 *a1)
{
    if ((u32)a1 == 0) {
        return (u32)a1;
    }
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a1 + 48)))((u32)a1);
    return v0;
}

//! 0x0026D688 sub_0026D688
u32 sub_0026D688()
{
    if (*(u32 *)(data_006124E0 + 336) == 0) {
        return 1;
    }
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(data_006124E0 + 336)) + 24)))(*(u32 *)(data_006124E0 + 336));
    if (v0 != 0) {
        return 0;
    }
    return 1;
}

//! 0x0026D7E8 sub_0026D7E8
void sub_0026D7E8()
{
}

//! 0x0026E154 sub_0026E154
void sub_0026E154()
{
}

//! 0x0026E4EC sub_0026E4EC
u32 sub_0026E4EC(u32 a0, u8 *a1)
{
    if ((u32)a1 == 0) {
        return (u32)a1;
    }
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a1 + 48)))((u32)a1);
    return v0;
}

//! 0x0026E51C sub_0026E51C
void sub_0026E51C()
{
}

//! 0x0026E5B4 sub_0026E5B4
void sub_0026E5B4()
{
    sub_001609E0();
}

//! 0x0026E5B8 sub_0026E5B8
void sub_0026E5B8()
{
}

//! 0x0026E688 sub_0026E688
void sub_0026E688()
{
    sub_001609E0();
}

//! 0x0026E68C sub_0026E68C
void sub_0026E68C()
{
}

//! 0x0026EB90 sub_0026EB90
void sub_0026EB90()
{
}

//! 0x0026ED94 sub_0026ED94
void sub_0026ED94()
{
    sub_0024FB14();
}

//! 0x0026EF4C sub_0026EF4C
void sub_0026EF4C()
{
    sub_0029F5F8();
}

//! 0x0026F34C sub_0026F34C
void sub_0026F34C()
{
}

//! 0x0026F6DC sub_0026F6DC
void sub_0026F6DC()
{
}

//! 0x0026F7D0 sub_0026F7D0
void sub_0026F7D0()
{
}

//! 0x0026F84C sub_0026F84C
void sub_0026F84C()
{
}

//! 0x00270B20 sub_00270B20
void sub_00270B20()
{
    sub_001609E0();
}

//! 0x00270B24 sub_00270B24
void sub_00270B24()
{
}

//! 0x0027102C sub_0027102C
void sub_0027102C()
{
}

//! 0x00271030 sub_00271030
void sub_00271030()
{
}

//! 0x0027120C sub_0027120C
void sub_0027120C()
{
}

//! 0x00271210 sub_00271210
void sub_00271210()
{
}

//! 0x00271214 sub_00271214
bool sub_00271214(u8 *a0)
{
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 60)))((u32)a0);
    u32 v1 = sub_004AF390((u32)a0);
    return (v1 == 0x40);
}

//! 0x00271244 sub_00271244
bool sub_00271244(u8 *a0)
{
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 60)))((u32)a0);
    u32 v1 = sub_004AF390((u32)a0);
    return (v1 == 0x40);
}

//! 0x00271274 sub_00271274
bool sub_00271274(u8 *a0)
{
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 60)))((u32)a0);
    u32 v1 = sub_004AF390((u32)a0);
    return (v1 == 4);
}

//! 0x002712A4 sub_002712A4
bool sub_002712A4(u8 *a0)
{
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 60)))((u32)a0);
    u32 v1 = sub_004AF390((u32)a0);
    return (v1 == 4);
}

//! 0x00271434 sub_00271434
void sub_00271434()
{
}

//! 0x00271548 sub_00271548
u16 sub_00271548(u8 *a0)
{
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 60)))((u32)a0);
    return *(u16 *)(a0 + 20);
}

//! 0x00271B70 sub_00271B70
void sub_00271B70()
{
}

//! 0x00271D50 sub_00271D50
void sub_00271D50()
{
    sub_002A35D8();
}

//! 0x00271D64 sub_00271D64
void sub_00271D64()
{
}

//! 0x00271E54 sub_00271E54
void sub_00271E54()
{
}

//! 0x00272378 sub_00272378
void sub_00272378()
{
    sub_001609E0();
}

//! 0x0027237C sub_0027237C
void sub_0027237C()
{
}

//! 0x0027239C sub_0027239C
void sub_0027239C()
{
    sub_001609E0();
}

//! 0x002723A0 sub_002723A0
void sub_002723A0()
{
}

//! 0x00273758 sub_00273758
void sub_00273758()
{
    sub_002A35D8();
}

//! 0x002741A4 sub_002741A4
void sub_002741A4(u8 *a0)
{
    *(u32 *)a0 = (u32)data_005D8384;
    sub_0023AEE0(a0, data_005D8384);
}

//! 0x002780E0 sub_002780E0
void sub_002780E0()
{
}

//! 0x00278130 sub_00278130
void sub_00278130()
{
}

//! 0x00278378 sub_00278378
void sub_00278378()
{
}

//! 0x00278498 sub_00278498
void sub_00278498()
{
    sub_001609E0();
}

//! 0x0027849C sub_0027849C
void sub_0027849C()
{
}

//! 0x002784A0 sub_002784A0
void sub_002784A0()
{
}

//! 0x002787CC sub_002787CC
void sub_002787CC()
{
}

//! 0x00278B0C sub_00278B0C
void sub_00278B0C()
{
}

//! 0x00278BEC sub_00278BEC
void sub_00278BEC()
{
    sub_00229978();
}

//! 0x00278BF0 sub_00278BF0
void sub_00278BF0()
{
}

//! 0x00278C20 sub_00278C20
void sub_00278C20()
{
    sub_00237B54();
}

//! 0x00278C24 sub_00278C24
void sub_00278C24()
{
}

//! 0x00278C50 sub_00278C50
void sub_00278C50()
{
    sub_001609E0();
}

//! 0x00278C54 sub_00278C54
void sub_00278C54()
{
}

//! 0x00278D08 sub_00278D08
void sub_00278D08()
{
}

//! 0x00278D1C sub_00278D1C
void sub_00278D1C()
{
    sub_00241490();
}

//! 0x00279CAC sub_00279CAC
u32 sub_00279CAC(u8 *a0)
{
    if (*(u8 *)(a0 + 100) == 0) {
        return (u32)a0;
    }
    *(u8 *)(a0 + 4) = (u8)1;
    return sub_0024DA38((a0 + 72), (u32)0xFFFFFFFF);
}

//! 0x00279EB0 sub_00279EB0
void sub_00279EB0()
{
}

//! 0x00279EB4 sub_00279EB4
void sub_00279EB4()
{
}

//! 0x00279EC0 sub_00279EC0
void sub_00279EC0()
{
}

//! 0x0027A05C sub_0027A05C
void sub_0027A05C()
{
    sub_00229978();
}

//! 0x0027A2DC sub_0027A2DC
void sub_0027A2DC()
{
    sub_0020BB34();
}

//! 0x0027A694 sub_0027A694
u32 sub_0027A694(u32 a0, u8 *a1, u32 a2)
{
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)a1 + 20)))((u32)a1, a2);
    return v0;
}

//! 0x0027A6A8 sub_0027A6A8
void sub_0027A6A8()
{
}

//! 0x0027A708 sub_0027A708
void sub_0027A708()
{
}

//! 0x0027A70C sub_0027A70C
u32 sub_0027A70C(u32 a0, u8 *a1)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a1 + 16)))((u32)a1);
    return v0;
}

//! 0x0027A71C sub_0027A71C
u32 sub_0027A71C(u32 a0, u8 *a1)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a1 + 52)))((u32)a1);
    return v0;
}

//! 0x0027A8E0 sub_0027A8E0
void sub_0027A8E0()
{
    sub_002A4DBC();
}

//! 0x0027B560 sub_0027B560
void sub_0027B560()
{
}

//! 0x0027B614 sub_0027B614
void sub_0027B614()
{
    sub_0027B618();
}

//! 0x0027B868 sub_0027B868
void sub_0027B868()
{
}

//! 0x0027B86C sub_0027B86C
void sub_0027B86C()
{
}

//! 0x0027B870 sub_0027B870
void sub_0027B870()
{
}

//! 0x0027B894 sub_0027B894
u32 sub_0027B894(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 56)))((u32)a0);
    return v0;
}

//! 0x0027BA40 sub_0027BA40
void sub_0027BA40()
{
    sub_0027BA44();
}

//! 0x0027C9A8 sub_0027C9A8
void sub_0027C9A8()
{
}

//! 0x0027CA50 sub_0027CA50
void sub_0027CA50()
{
}

//! 0x0027CA80 sub_0027CA80
void sub_0027CA80()
{
    sub_00237B54();
}

//! 0x0027CE88 sub_0027CE88
void sub_0027CE88(u8 *a0)
{
    sub_002298D4((a0 + 16));
}

//! 0x0027CEEC sub_0027CEEC
u32 sub_0027CEEC()
{
    u32 v0 = sub_0017F058();
    return (v0 != 0 ? *(u32 *)((u8 *)v0 + 24) : v0);
}

//! 0x0027D1D4 sub_0027D1D4
void sub_0027D1D4()
{
}

//! 0x0027D67C sub_0027D67C
u32 sub_0027D67C(u8 *a0, u32 a1)
{
    if (*(u8 *)(a0 + 32) != 0) {
        return 1;
    }
    if (*(u8 *)(a0 + 33) != a1) {
        return 0;
    }
    return 1;
}

//! 0x0027D6A8 sub_0027D6A8
void sub_0027D6A8()
{
}

//! 0x0027D6F8 sub_0027D6F8
void sub_0027D6F8()
{
}

//! 0x0027D728 sub_0027D728
void sub_0027D728()
{
    sub_00237B54();
}

//! 0x0027DDD0 sub_0027DDD0
void sub_0027DDD0()
{
    sub_001609E0();
}

//! 0x0027DDD4 sub_0027DDD4
void sub_0027DDD4()
{
}

//! 0x002815EC sub_002815EC
void sub_002815EC()
{
}

//! 0x00282DB4 sub_00282DB4
void sub_00282DB4()
{
}

//! 0x00282DB8 sub_00282DB8
void sub_00282DB8()
{
}

//! 0x00283264 sub_00283264
void sub_00283264()
{
}

//! 0x00283268 sub_00283268
void sub_00283268()
{
}

//! 0x00284168 sub_00284168
void sub_00284168()
{
}

//! 0x002841E4 sub_002841E4
void sub_002841E4()
{
}

//! 0x0028569C sub_0028569C
void sub_0028569C()
{
}

//! 0x00285E78 sub_00285E78
void sub_00285E78()
{
}

//! 0x002860BC sub_002860BC
void sub_002860BC()
{
}

//! 0x002860C0 sub_002860C0
void sub_002860C0()
{
}

//! 0x00286DAC sub_00286DAC
void sub_00286DAC()
{
}

//! 0x00286DB0 sub_00286DB0
void sub_00286DB0()
{
}

//! 0x002880C8 sub_002880C8
void sub_002880C8()
{
    sub_00229978();
}

//! 0x002880F4 sub_002880F4
void sub_002880F4(u8 *a0)
{
    sub_00288100(a0, *(u32 *)(a0 + 364), *(u32 *)((a0 + 364) + 4), *(u32 *)((a0 + 364) + 8));
}

//! 0x0028994C sub_0028994C
void sub_0028994C()
{
}

//! 0x00289A58 sub_00289A58
void sub_00289A58()
{
    sub_00229978();
}

//! 0x00289FCC sub_00289FCC
void sub_00289FCC()
{
}

//! 0x00289FE8 sub_00289FE8
void sub_00289FE8()
{
}

//! 0x0028A060 sub_0028A060
void sub_0028A060()
{
}

//! 0x0028A064 sub_0028A064
void sub_0028A064()
{
}

//! 0x0028A094 sub_0028A094
void sub_0028A094()
{
}

//! 0x0028A38C sub_0028A38C
void sub_0028A38C()
{
}

//! 0x0028A3BC sub_0028A3BC
void sub_0028A3BC()
{
    sub_00237B54();
}

//! 0x0028A3DC sub_0028A3DC
void sub_0028A3DC()
{
    sub_001609E0();
}

//! 0x0028A3E0 sub_0028A3E0
void sub_0028A3E0()
{
}

//! 0x0028A404 sub_0028A404
void sub_0028A404()
{
    sub_001609E0();
}

//! 0x0028A408 sub_0028A408
void sub_0028A408()
{
}

//! 0x0028A42C sub_0028A42C
u32 sub_0028A42C(u8 *a0)
{
    u32 v0 = sub_00171F48();
    u32 v1 = sub_001712AC((u32)data_0066AB78, (u32)4, v0);
    if (v1 == 0) {
        u32 v2 = sub_0024E0C4(v1, (u32)(a0 + 32));
        return 1;
    }
    u32 v2 = sub_00171F48();
    u32 v3 = sub_001712AC((u32)data_0066AB78, (u32)4, v2);
    sub_0024E0C4(*(u32 *)((u8 *)v3 + 56), (u32)(a0 + 32));
    return 1;
}

//! 0x0028A47C sub_0028A47C
void sub_0028A47C()
{
}

//! 0x0028A49C sub_0028A49C
void sub_0028A49C(u8 *a0)
{
    *(u32 *)a0 = (u32)data_005D9174;
    sub_00241490(a0, data_005D9174);
}

//! 0x0028D084 sub_0028D084
void sub_0028D084()
{
}

//! 0x0028D360 sub_0028D360
void sub_0028D360()
{
}

//! 0x0028D364 sub_0028D364
u32 sub_0028D364()
{
    return *(u32 *)(data_006124E0 + 164);
}

//! 0x0028D374 sub_0028D374
void sub_0028D374(u8 *a0)
{
    *(u32 *)a0 = (u32)data_005D9344;
    *(u32 *)(a0 + 4) = 0;
}

//! 0x0028D3B4 sub_0028D3B4
void sub_0028D3B4()
{
}

//! 0x0028D404 sub_0028D404
void sub_0028D404()
{
}

//! 0x0028D428 sub_0028D428
void sub_0028D428()
{
    sub_001609E0();
}

//! 0x0028D42C sub_0028D42C
void sub_0028D42C()
{
}

//! 0x0028D430 sub_0028D430
u8 sub_0028D430()
{
    return *(u8 *)(data_0060EF28 + 10);
}

//! 0x0028DC94 sub_0028DC94
void sub_0028DC94()
{
    sub_001609E0();
}

//! 0x0028DC98 sub_0028DC98
void sub_0028DC98()
{
}

//! 0x0028EEB0 sub_0028EEB0
void sub_0028EEB0()
{
    sub_001609E0();
}

//! 0x0028EEB4 sub_0028EEB4
void sub_0028EEB4()
{
}

//! 0x0028F400 sub_0028F400
void sub_0028F400()
{
    sub_001609E0();
}

//! 0x0028F404 sub_0028F404
void sub_0028F404()
{
}

//! 0x0028F48C sub_0028F48C
void sub_0028F48C()
{
}

//! 0x0028FCA8 sub_0028FCA8
void sub_0028FCA8()
{
    sub_00229978();
}

//! 0x0028FCAC sub_0028FCAC
void sub_0028FCAC()
{
}

//! 0x0028FCB0 sub_0028FCB0
void sub_0028FCB0()
{
}

//! 0x0028FCB4 sub_0028FCB4
void sub_0028FCB4()
{
}

//! 0x0028FCC8 sub_0028FCC8
void sub_0028FCC8()
{
}

//! 0x0028FCCC sub_0028FCCC
void sub_0028FCCC()
{
}

//! 0x0028FCD0 sub_0028FCD0
void sub_0028FCD0()
{
}

//! 0x0028FCD4 sub_0028FCD4
void sub_0028FCD4()
{
}

//! 0x0028FDE4 sub_0028FDE4
void sub_0028FDE4()
{
}

//! 0x0028FED0 sub_0028FED0
void sub_0028FED0()
{
    sub_001609E0();
}

//! 0x0028FED4 sub_0028FED4
void sub_0028FED4()
{
}

//! 0x0028FF58 sub_0028FF58
void sub_0028FF58()
{
}

//! 0x00290088 sub_00290088
void sub_00290088()
{
}

//! 0x00290324 sub_00290324
void sub_00290324()
{
}

//! 0x002903B8 sub_002903B8
void sub_002903B8()
{
    sub_001609E0();
}

//! 0x002903BC sub_002903BC
void sub_002903BC()
{
}

//! 0x00290A2C sub_00290A2C
void sub_00290A2C(u8 *a0)
{
    sub_002298D4((a0 + 24));
}

//! 0x00290A34 sub_00290A34
u32 sub_00290A34(u8 *a0, u32 a1)
{
    u32 v0 = sub_0016114C((u32)a0, a1);
    if (v0 == 0) {
        return v0;
    }
    u32 v1 = sub_00179058((u32)a0, (u32)(a0 + 24));
    if (v1 == 0) {
        return v1;
    }
    *(u8 *)(a0 + 20) = (u8)1;
    return 1;
}

//! 0x00290BE8 sub_00290BE8
void sub_00290BE8()
{
    sub_001609E0();
}

//! 0x00290BEC sub_00290BEC
void sub_00290BEC()
{
}

//! 0x00290BF0 sub_00290BF0
void sub_00290BF0()
{
    sub_001609E0();
}

//! 0x00290BF4 sub_00290BF4
void sub_00290BF4()
{
}

//! 0x00290D0C sub_00290D0C
void sub_00290D0C()
{
    sub_00237B54();
}

//! 0x00290D10 sub_00290D10
void sub_00290D10()
{
}

//! 0x00291260 sub_00291260
void sub_00291260()
{
}

//! 0x002916C8 sub_002916C8
void sub_002916C8()
{
}

//! 0x002916CC sub_002916CC
void sub_002916CC()
{
}

//! 0x002916D0 sub_002916D0
void sub_002916D0()
{
}

//! 0x002916D4 sub_002916D4
void sub_002916D4()
{
}

//! 0x002917B4 sub_002917B4
void sub_002917B4()
{
    sub_00229978();
}

//! 0x0029184C sub_0029184C
void sub_0029184C()
{
    sub_00229978();
}

//! 0x00292D60 sub_00292D60
void sub_00292D60()
{
    sub_001609E0();
}

//! 0x00292D64 sub_00292D64
void sub_00292D64()
{
}

//! 0x00292D68 sub_00292D68
void sub_00292D68()
{
    sub_001609E0();
}

//! 0x00292FD0 sub_00292FD0
void sub_00292FD0()
{
    sub_0020BB34();
}

//! 0x0029308C sub_0029308C
u32 sub_0029308C(u32 a0, u8 *a1, u32 a2)
{
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)a1 + 20)))((u32)a1, a2);
    return v0;
}

//! 0x002930A0 sub_002930A0
void sub_002930A0()
{
}

//! 0x002930A4 sub_002930A4
bool sub_002930A4(u8 *a0, u8 *a1)
{
    return (*(u16 *)(a1 + 152) == *(u16 *)(a0 + 50));
}

//! 0x002930BC sub_002930BC
void sub_002930BC()
{
}

//! 0x002930C0 sub_002930C0
u32 sub_002930C0(u32 a0, u8 *a1)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a1 + 16)))((u32)a1);
    return v0;
}

//! 0x002930D0 sub_002930D0
u32 sub_002930D0(u32 a0, u8 *a1)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a1 + 52)))((u32)a1);
    return v0;
}

//! 0x00293194 sub_00293194
void sub_00293194()
{
    sub_002A4DBC();
}

//! 0x002931E4 sub_002931E4
void sub_002931E4()
{
}

//! 0x0029326C sub_0029326C
u32 sub_0029326C(u8 *a0, u32 a1, u32 a2, u32 a3)
{
    *(u32 *)(a0 + 124) = a2;
    sub_002935B8((u32)a0, a1, a2, a3);
    *(u32 *)(a0 + 124) = 0;
    return 0;
}

//! 0x002938E4 sub_002938E4
void sub_002938E4()
{
}

//! 0x00293D98 sub_00293D98
void sub_00293D98()
{
    sub_001609E0();
}

//! 0x00293D9C sub_00293D9C
void sub_00293D9C()
{
}

//! 0x00293DC0 sub_00293DC0
void sub_00293DC0()
{
    sub_001609E0();
}

//! 0x00293DC4 sub_00293DC4
void sub_00293DC4()
{
}

//! 0x00293DC8 sub_00293DC8
void sub_00293DC8()
{
    sub_001609E0();
}

//! 0x00293DCC sub_00293DCC
void sub_00293DCC()
{
}

//! 0x002940A0 sub_002940A0
void sub_002940A0()
{
}

//! 0x002940D0 sub_002940D0
void sub_002940D0()
{
    sub_00237B54();
}

//! 0x00294248 sub_00294248
void sub_00294248()
{
}

//! 0x00294278 sub_00294278
void sub_00294278()
{
    sub_00237B54();
}

//! 0x0029460C sub_0029460C
void sub_0029460C()
{
}

//! 0x002947CC sub_002947CC
void sub_002947CC()
{
    sub_001609E0();
}

//! 0x002947D0 sub_002947D0
void sub_002947D0()
{
}

//! 0x002947D4 sub_002947D4
void sub_002947D4()
{
    sub_001609E0();
}

//! 0x002947D8 sub_002947D8
void sub_002947D8()
{
}

//! 0x002947DC sub_002947DC
void sub_002947DC()
{
}

//! 0x0029480C sub_0029480C
void sub_0029480C()
{
    sub_00237B54();
}

//! 0x00294888 sub_00294888
u32 sub_00294888(u32 a0, u32 a1)
{
    if (a1 == 0) {
        return a1;
    }
    return sub_004ACCE8(a1);
}

//! 0x002948A8 sub_002948A8
void sub_002948A8()
{
    sub_0024FB14();
}

//! 0x00294B74 sub_00294B74
void sub_00294B74()
{
    sub_00229978();
}

//! 0x00294B78 sub_00294B78
void sub_00294B78()
{
    sub_001609E0();
}

//! 0x00294B7C sub_00294B7C
void sub_00294B7C()
{
}

//! 0x00296348 sub_00296348
void sub_00296348()
{
    sub_00229978();
}

//! 0x0029634C sub_0029634C
void sub_0029634C()
{
    sub_001609E0();
}

//! 0x00296350 sub_00296350
void sub_00296350()
{
}

//! 0x0029655C sub_0029655C
void sub_0029655C()
{
    sub_001609E0();
}

//! 0x00296560 sub_00296560
void sub_00296560()
{
}

//! 0x002969B4 sub_002969B4
void sub_002969B4(u8 *a0, u32 a1, u32 a2)
{
    *(u32 *)(a0 + 344) = a2;
}

//! 0x0029713C sub_0029713C
void sub_0029713C(u8 *a0)
{
    sub_00297144((a0 - 104));
}

//! 0x00297E88 sub_00297E88
void sub_00297E88()
{
    sub_00229978();
}

//! 0x00298208 sub_00298208
void sub_00298208()
{
    sub_001609E0();
}

//! 0x0029820C sub_0029820C
void sub_0029820C()
{
}

//! 0x00298230 sub_00298230
void sub_00298230()
{
    sub_001609E0();
}

//! 0x00298234 sub_00298234
void sub_00298234()
{
}

//! 0x00299ED8 sub_00299ED8
void sub_00299ED8()
{
}

//! 0x0029A3B4 sub_0029A3B4
void sub_0029A3B4()
{
    sub_00229978();
}

//! 0x0029A54C sub_0029A54C
void sub_0029A54C()
{
    sub_00237B54();
}

//! 0x0029A7FC sub_0029A7FC
void sub_0029A7FC()
{
    sub_001609E0();
}

//! 0x0029A800 sub_0029A800
void sub_0029A800()
{
}

//! 0x0029AE60 sub_0029AE60
void sub_0029AE60()
{
}

//! 0x0029B0B0 sub_0029B0B0
void sub_0029B0B0()
{
}

//! 0x0029B1C8 sub_0029B1C8
void sub_0029B1C8()
{
}

//! 0x0029B3F4 sub_0029B3F4
void sub_0029B3F4()
{
    sub_00237B54();
}

//! 0x0029B3F8 sub_0029B3F8
void sub_0029B3F8(u8 *a0)
{
    sub_0029B404(a0, *(u32 *)(a0 + 356), *(u32 *)((a0 + 356) + 4), *(u32 *)((a0 + 356) + 8));
}

//! 0x0029C260 sub_0029C260
void sub_0029C260()
{
}

//! 0x0029C290 sub_0029C290
void sub_0029C290()
{
    sub_00237B54();
}

//! 0x0029C3AC sub_0029C3AC
void sub_0029C3AC(u8 *a0, u8 *a1)
{
    *(u32 *)(a0 + 4) = *(u32 *)(a1 + 4);
    *(u16 *)(a0 + 8) = *(u16 *)(a1 + 8);
}

//! 0x0029C480 sub_0029C480
void sub_0029C480()
{
}

//! 0x0029C820 sub_0029C820
void sub_0029C820()
{
}

//! 0x0029DE04 sub_0029DE04
void sub_0029DE04()
{
    sub_00229978();
}

//! 0x0029E230 sub_0029E230
void sub_0029E230()
{
    sub_001609E0();
}

//! 0x0029E234 sub_0029E234
void sub_0029E234()
{
}

//! 0x0029E2A4 sub_0029E2A4
void sub_0029E2A4()
{
}

//! 0x0029E2D4 sub_0029E2D4
void sub_0029E2D4()
{
    sub_00237B54();
}

//! 0x0029E2D8 sub_0029E2D8
void sub_0029E2D8()
{
}

//! 0x0029E308 sub_0029E308
void sub_0029E308()
{
    sub_00237B54();
}

//! 0x0029E30C sub_0029E30C
void sub_0029E30C()
{
}

//! 0x0029E33C sub_0029E33C
void sub_0029E33C()
{
    sub_00237B54();
}

//! 0x0029ECB8 sub_0029ECB8
void sub_0029ECB8()
{
    sub_0029F768();
}

//! 0x0029ED7C sub_0029ED7C
void sub_0029ED7C(u8 *a0, u8 *a1)
{
    *(u16 *)(a0 + 4) = *(u16 *)(a1 + 4);
    *(u8 *)(a0 + 6) = *(u8 *)(a1 + 6);
}

//! 0x0029F2F4 sub_0029F2F4
void sub_0029F2F4()
{
}

//! 0x0029F324 sub_0029F324
void sub_0029F324()
{
    sub_00237B54();
}

//! 0x0029F3DC sub_0029F3DC
void sub_0029F3DC()
{
}

//! 0x0029F40C sub_0029F40C
void sub_0029F40C()
{
    sub_00237B54();
}

//! 0x0029F410 sub_0029F410
void sub_0029F410()
{
}

//! 0x0029F440 sub_0029F440
void sub_0029F440()
{
    sub_00237B54();
}

//! 0x0029F444 sub_0029F444
void sub_0029F444()
{
}

//! 0x0029F474 sub_0029F474
void sub_0029F474()
{
    sub_00237B54();
}

//! 0x0029F540 sub_0029F540
void sub_0029F540(u32 a0, u8 *a1)
{
    sub_0029F548(*(u32 *)a1);
}

//! 0x0029F550 sub_0029F550
void sub_0029F550()
{
}

//! 0x0029F554 sub_0029F554
void sub_0029F554(u32 a0)
{
    sub_00133948(a0, (u32)5);
}

//! 0x0029F55C sub_0029F55C
void sub_0029F55C(u32 a0)
{
    sub_00133948(a0, (u32)4);
}

//! 0x0029F564 sub_0029F564
void sub_0029F564(u8 *a0)
{
    sub_0029F56C(a0, *(u32 *)(a0 + 60));
}

//! 0x0029F600 sub_0029F600
void sub_0029F600()
{
}

//! 0x0029F604 sub_0029F604
void sub_0029F604(u32 a0)
{
    sub_00133948(a0, (u32)2);
}

//! 0x0029F60C sub_0029F60C
u32 sub_0029F60C(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 12)))((u32)a0);
    return v0;
}

//! 0x0029F714 sub_0029F714
void sub_0029F714()
{
}

//! 0x0029F718 sub_0029F718
void sub_0029F718()
{
}

//! 0x0029F724 sub_0029F724
void sub_0029F724(u32 a0)
{
    sub_00133948(a0, (u32)5);
}

//! 0x0029F72C sub_0029F72C
void sub_0029F72C(u32 a0)
{
    sub_00133948(a0, (u32)3);
}

//! 0x0029F734 sub_0029F734
void sub_0029F734()
{
}

//! 0x0029FAEC sub_0029FAEC
void sub_0029FAEC()
{
}

//! 0x0029FC0C sub_0029FC0C
void sub_0029FC0C()
{
}

//! 0x0029FC10 sub_0029FC10
void sub_0029FC10(u8 *a0)
{
    *(u8 *)(a0 + 528) = (u8)1;
    *(u8 *)(a0 + 531) = (u8)0;
}

//! 0x0029FC24 sub_0029FC24
void sub_0029FC24()
{
    sub_001609E0();
}

//! 0x0029FC28 sub_0029FC28
void sub_0029FC28()
{
}

//! 0x0029FD8C sub_0029FD8C
void sub_0029FD8C()
{
    sub_00229978();
}

//! 0x0029FE48 sub_0029FE48
void sub_0029FE48()
{
}

//! 0x0029FE78 sub_0029FE78
void sub_0029FE78()
{
    sub_00237B54();
}

//! 0x002A087C sub_002A087C
void sub_002A087C(u8 a0)
{
    *(u8 *)(data_006124E0 + 14) = a0;
}

//! 0x002A1318 sub_002A1318
u32 sub_002A1318(u8 *a0)
{
    if (*(u32 *)(a0 + 4) == 0) {
        return *(u32 *)(a0 + 4);
    }
    sub_00244DEC(*(u32 *)(a0 + 4), (*(u8 *)(a0 + 12) != 0 ? 1 : *(u8 *)(a0 + 12)));
    *(u32 *)(a0 + 4) = 0;
    return 0;
}

//! 0x002A1468 sub_002A1468
void sub_002A1468()
{
    sub_002A146C();
}

//! 0x002A1820 sub_002A1820
void sub_002A1820()
{
}

//! 0x002A1824 sub_002A1824
void sub_002A1824()
{
    sub_001609E0();
}

//! 0x002A1828 sub_002A1828
void sub_002A1828()
{
}

//! 0x002A3304 sub_002A3304
void sub_002A3304()
{
}

//! 0x002A3308 sub_002A3308
void sub_002A3308()
{
}

//! 0x002A330C sub_002A330C
void sub_002A330C()
{
}

//! 0x002A4778 sub_002A4778
void sub_002A4778()
{
}

//! 0x002A47CC sub_002A47CC
void sub_002A47CC(u8 *a0, u32 a1)
{
    sub_002A47D8(a0, *(u32 *)(a0 + 4), a1);
}

//! 0x002A49D4 sub_002A49D4
void sub_002A49D4()
{
}

//! 0x002A49E0 sub_002A49E0
void sub_002A49E0()
{
}

//! 0x002A4CB8 sub_002A4CB8
bool sub_002A4CB8(u32 a0, u32 a1)
{
    return (a1 == 1);
}

//! 0x002AAE08 sub_002AAE08
void sub_002AAE08()
{
    sub_004ACBD8();
}

//! 0x002AC270 sub_002AC270
void sub_002AC270(u32 a0)
{
    *(u32 *)(data_0060EF28 + 56) = a0;
}

//! 0x002AC280 sub_002AC280
void sub_002AC280(u32 a0)
{
    *(u32 *)(data_0060EF28 + 52) = a0;
}

//! 0x002AD800 sub_002AD800
void sub_002AD800(u8 *a0)
{
    *(u8 *)(a0 + 528) = (u8)1;
    *(u8 *)(a0 + 531) = (u8)1;
}

//! 0x002AD810 sub_002AD810
void sub_002AD810(u8 *a0)
{
    *(u32 *)a0 = 0xFFFFFFFF;
}

//! 0x002AD828 sub_002AD828
void sub_002AD828()
{
    sub_0024FB14();
}

//! 0x002ADD44 sub_002ADD44
u32 sub_002ADD44(u8 *a0)
{
    sub_0020B920((u32)(a0 + 40), *(u32 *)(a0 + 72));
    return 0;
}

//! 0x002ADD5C sub_002ADD5C
void sub_002ADD5C()
{
}

//! 0x002AE22C sub_002AE22C
u32 sub_002AE22C(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)a0 + 60)))((u32)a0, (u32)0xFFFFFFFF);
    return v0;
}

//! 0x002AE23C sub_002AE23C
void sub_002AE23C()
{
}

//! 0x002AE240 sub_002AE240
void sub_002AE240(u8 *a0)
{
    *(u32 *)(a0 + 136) = 0;
}

//! 0x002AE288 sub_002AE288
u32 sub_002AE288(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 4)) + 44)))(*(u32 *)(a0 + 4), (u32)a0);
    return v0;
}

//! 0x002AE29C sub_002AE29C
u32 sub_002AE29C(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 4)) + 80)))(*(u32 *)(a0 + 4), (u32)a0);
    return v0;
}

//! 0x002AED14 sub_002AED14
void sub_002AED14()
{
}

//! 0x002AED18 sub_002AED18
void sub_002AED18()
{
}

//! 0x002AEFF0 sub_002AEFF0
void sub_002AEFF0()
{
}

//! 0x002AF96C sub_002AF96C
u32 sub_002AF96C(u32 a0)
{
    if (*(u32 *)(data_006124E0 + 100) == 0) {
        return a0;
    }
    *(u32 *)((u8 *)(*(u32 *)(data_006124E0 + 100) + (a0 << 2))) = (u32)((u8 *)*(u32 *)((u8 *)(*(u32 *)(data_006124E0 + 100) + (a0 << 2))) + 1);
    return a0;
}

//! 0x002AFB80 sub_002AFB80
void sub_002AFB80(u8 *a0)
{
    *(u32 *)(a0 + 20) = (*(u32 *)((u8 *)*(u32 *)(a0 + 8) + 16) << 3);
}

//! 0x002B01BC sub_002B01BC
void sub_002B01BC(u8 *a0, u32 a1, u32 a2)
{
    *(u32 *)(a0 + 20) = a1;
    *(u32 *)((a0 + 20) + 4) = a2;
}

//! 0x002B01C8 sub_002B01C8
void sub_002B01C8(u8 *a0)
{
    *(u32 *)(a0 + 8) = 0;
    *(u32 *)(a0 + 12) = 0;
    *(u16 *)(a0 + 16) = (u16)0;
    *(u16 *)(a0 + 18) = (u16)0;
    *(u32 *)(a0 + 24) = 0;
    *(u32 *)(a0 + 20) = 1;
    *(u32 *)(a0 + 28) = 0;
    *(u32 *)(a0 + 32) = 0;
    *(u32 *)(a0 + 4) = 0;
}

//! 0x002B0584 sub_002B0584
void sub_002B0584(u8 *a0, u8 *a1)
{
    *(u32 *)a0 = *(u32 *)(a1 + 8);
}

//! 0x002B0590 sub_002B0590
void sub_002B0590(u8 *a0, u8 *a1)
{
    *(u32 *)(a0 + 8) = *(u32 *)a1;
}

//! 0x002B0AB8 sub_002B0AB8
void sub_002B0AB8(u8 *a0)
{
    *(u32 *)(a0 + 8) = 0;
    *(u32 *)a0 = 0;
    *(u32 *)(a0 + 4) = 0;
}

//! 0x002B1658 sub_002B1658
u32 sub_002B1658(u8 *a0)
{
    if (*(u8 *)(data_006124E0 + 13) == 0) {
        return *(u32 *)((u8 *)*(u32 *)(a0 + 68) + 456);
    }
    return sub_0023CF20(*(u32 *)((u8 *)*(u32 *)(a0 + 68) + 456), *(u8 *)(data_006124E0 + 13));
}

//! 0x002B248C sub_002B248C
void sub_002B248C()
{
}

//! 0x002B29E8 sub_002B29E8
void sub_002B29E8()
{
}

//! 0x002B2AA4 sub_002B2AA4
void sub_002B2AA4()
{
    sub_002B2AA8();
}

//! 0x002B2B84 sub_002B2B84
void sub_002B2B84()
{
}

//! 0x002B2ED4 sub_002B2ED4
void sub_002B2ED4(u32 a0, u8 *a1)
{
    sub_00217A20(a0, *(u32 *)(a1 + 4));
}

//! 0x002B3C6C sub_002B3C6C
u32 sub_002B3C6C(u8 *a0, u8 *a1)
{
    *(u8 *)((u8 *)*(u32 *)a1 + 8) = (u8)0x11;
    *(u8 *)((u8 *)*(u32 *)a1 + 10) = (u8)4;
    *(u32 *)(a0 + 16) = (u32)((u8 *)*(u32 *)(a0 + 16) + 1);
    return 0;
}

//! 0x002B3C98 sub_002B3C98
u32 sub_002B3C98(u8 *a0, u8 *a1)
{
    *(u8 *)((u8 *)*(u32 *)a1 + 8) = (u8)0x11;
    *(u8 *)((u8 *)*(u32 *)a1 + 10) = (u8)3;
    *(u32 *)(a0 + 16) = (u32)((u8 *)*(u32 *)(a0 + 16) + 1);
    return 0;
}

//! 0x002B3CC4 sub_002B3CC4
u32 sub_002B3CC4(u8 *a0, u8 *a1)
{
    *(u8 *)((u8 *)*(u32 *)a1 + 8) = (u8)8;
    *(u8 *)((u8 *)*(u32 *)a1 + 10) = (u8)1;
    *(u32 *)(a0 + 16) = (u32)((u8 *)*(u32 *)(a0 + 16) + 1);
    return 0;
}

//! 0x002B3D84 sub_002B3D84
u32 sub_002B3D84(u8 *a0, u8 *a1)
{
    *(u8 *)((u8 *)*(u32 *)a1 + 8) = (u8)8;
    *(u8 *)((u8 *)*(u32 *)a1 + 10) = (u8)2;
    *(u32 *)(a0 + 16) = (u32)((u8 *)*(u32 *)(a0 + 16) + 1);
    return 0;
}

//! 0x002B3DB0 sub_002B3DB0
u32 sub_002B3DB0(u8 *a0, u8 *a1)
{
    *(u8 *)((u8 *)*(u32 *)a1 + 8) = (u8)8;
    *(u8 *)((u8 *)*(u32 *)a1 + 10) = (u8)3;
    *(u32 *)(a0 + 16) = (u32)((u8 *)*(u32 *)(a0 + 16) + 1);
    return 0;
}

//! 0x002B3DDC sub_002B3DDC
u32 sub_002B3DDC(u8 *a0, u8 *a1)
{
    *(u8 *)((u8 *)*(u32 *)a1 + 8) = (u8)0x11;
    *(u8 *)((u8 *)*(u32 *)a1 + 10) = (u8)6;
    *(u32 *)(a0 + 16) = (u32)((u8 *)*(u32 *)(a0 + 16) + 1);
    return 0;
}

//! 0x002B3E08 sub_002B3E08
u32 sub_002B3E08(u8 *a0, u8 *a1)
{
    *(u8 *)((u8 *)*(u32 *)a1 + 8) = (u8)0;
    *(u16 *)((u8 *)*(u32 *)a1 + 10) = (u16)7;
    *(u32 *)(a0 + 16) = (u32)((u8 *)*(u32 *)(a0 + 16) + 1);
    return 0;
}

//! 0x002B3E34 sub_002B3E34
u32 sub_002B3E34(u8 *a0, u8 *a1)
{
    *(u8 *)((u8 *)*(u32 *)a1 + 8) = (u8)0x11;
    *(u8 *)((u8 *)*(u32 *)a1 + 10) = (u8)2;
    *(u32 *)(a0 + 16) = (u32)((u8 *)*(u32 *)(a0 + 16) + 1);
    return 0;
}

//! 0x002B3ECC sub_002B3ECC
u32 sub_002B3ECC(u8 *a0, u8 *a1)
{
    *(u8 *)((u8 *)*(u32 *)a1 + 8) = (u8)7;
    *(u8 *)((u8 *)*(u32 *)a1 + 10) = (u8)1;
    *(u32 *)(a0 + 16) = (u32)((u8 *)*(u32 *)(a0 + 16) + 1);
    return 0;
}

//! 0x002B3EF8 sub_002B3EF8
u32 sub_002B3EF8(u8 *a0, u8 *a1)
{
    *(u8 *)((u8 *)*(u32 *)a1 + 8) = (u8)0;
    *(u16 *)((u8 *)*(u32 *)a1 + 10) = (u16)0x1B;
    *(u32 *)(a0 + 16) = (u32)((u8 *)*(u32 *)(a0 + 16) + 1);
    return 0;
}

//! 0x002B3F24 sub_002B3F24
u32 sub_002B3F24(u8 *a0, u8 *a1)
{
    *(u8 *)((u8 *)*(u32 *)a1 + 8) = (u8)0;
    *(u16 *)((u8 *)*(u32 *)a1 + 10) = (u16)0xC;
    *(u32 *)(a0 + 16) = (u32)((u8 *)*(u32 *)(a0 + 16) + 1);
    return 0;
}

//! 0x002B3F50 sub_002B3F50
u32 sub_002B3F50(u8 *a0, u8 *a1)
{
    *(u8 *)((u8 *)*(u32 *)a1 + 8) = (u8)0;
    *(u16 *)((u8 *)*(u32 *)a1 + 10) = (u16)0xA;
    *(u32 *)(a0 + 16) = (u32)((u8 *)*(u32 *)(a0 + 16) + 1);
    return 0;
}

//! 0x002B4010 sub_002B4010
u32 sub_002B4010(u8 *a0, u8 *a1)
{
    *(u8 *)((u8 *)*(u32 *)a1 + 8) = (u8)0;
    *(u16 *)((u8 *)*(u32 *)a1 + 10) = (u16)0xD;
    *(u32 *)(a0 + 16) = (u32)((u8 *)*(u32 *)(a0 + 16) + 1);
    return 0;
}

//! 0x002B403C sub_002B403C
u32 sub_002B403C(u8 *a0, u8 *a1)
{
    *(u8 *)((u8 *)*(u32 *)a1 + 8) = (u8)7;
    *(u8 *)((u8 *)*(u32 *)a1 + 10) = (u8)2;
    *(u32 *)(a0 + 16) = (u32)((u8 *)*(u32 *)(a0 + 16) + 1);
    return 0;
}

//! 0x002B4068 sub_002B4068
u32 sub_002B4068(u8 *a0, u8 *a1)
{
    *(u8 *)((u8 *)*(u32 *)a1 + 8) = (u8)0;
    *(u16 *)((u8 *)*(u32 *)a1 + 10) = (u16)9;
    *(u32 *)(a0 + 16) = (u32)((u8 *)*(u32 *)(a0 + 16) + 1);
    return 0;
}

//! 0x002B40B8 sub_002B40B8
u32 sub_002B40B8(u8 *a0, u8 *a1)
{
    *(u8 *)((u8 *)*(u32 *)a1 + 8) = (u8)7;
    *(u8 *)((u8 *)*(u32 *)a1 + 10) = (u8)3;
    *(u32 *)(a0 + 16) = (u32)((u8 *)*(u32 *)(a0 + 16) + 1);
    return 0;
}

//! 0x002B4108 sub_002B4108
u32 sub_002B4108(u8 *a0, u8 *a1)
{
    *(u8 *)((u8 *)*(u32 *)a1 + 8) = (u8)0x11;
    *(u8 *)((u8 *)*(u32 *)a1 + 10) = (u8)5;
    *(u32 *)(a0 + 16) = (u32)((u8 *)*(u32 *)(a0 + 16) + 1);
    return 0;
}

//! 0x002B4780 sub_002B4780
u32 sub_002B4780(u8 *a0, u8 *a1)
{
    *(u8 *)((u8 *)*(u32 *)a1 + 8) = (u8)4;
    *(u32 *)(a0 + 16) = (u32)((u8 *)*(u32 *)(a0 + 16) + 1);
    *(u32 *)(a0 + 24) = (u32)((u8 *)*(u32 *)(a0 + 24) - 1);
    return 0;
}

//! 0x002B5A60 sub_002B5A60
u32 sub_002B5A60(u32 a0, u8 *a1, u32 a2, u8 *a3)
{
    *(u32 *)a1 = *(u32 *)a3;
    return 1;
}

//! 0x002B5EC8 sub_002B5EC8
u32 sub_002B5EC8(u32 a0, u8 *a1, u8 *a2)
{
    *(u32 *)a1 = *(u32 *)a2;
    return 1;
}

//! 0x002B5F54 sub_002B5F54
u32 sub_002B5F54(u8 *a0)
{
    return (*(u32 *)(a0 + 24) == 0 ? 3 : 1);
}

//! 0x002BA6F0 sub_002BA6F0
void sub_002BA6F0()
{
}

//! 0x002BA78C sub_002BA78C
void sub_002BA78C()
{
    sub_002FFAAC();
}

//! 0x002BA790 sub_002BA790
void sub_002BA790()
{
}

//! 0x002BA828 sub_002BA828
void sub_002BA828()
{
    sub_002BA82C();
}

//! 0x002BA858 sub_002BA858
void sub_002BA858()
{
    sub_002FFAAC();
}

//! 0x002BA85C sub_002BA85C
void sub_002BA85C()
{
}

//! 0x002BB22C sub_002BB22C
void sub_002BB22C()
{
}

//! 0x002BC8D4 sub_002BC8D4
s8 sub_002BC8D4()
{
    return *(s8 *)(data_0061E0B0 + 1);
}

//! 0x002BC8E4 sub_002BC8E4
s8 sub_002BC8E4()
{
    return *(s8 *)data_0061E0B0;
}

//! 0x002BCC54 sub_002BCC54
u32 sub_002BCC54()
{
    return (*(u32 *)data_0061E0B8 != 0 ? *(u16 *)((u8 *)(*(u32 *)data_0061E0B8 != 0 ? (u32)((u8 *)*(u32 *)data_0061E0B8 + 4352) : *(u32 *)data_0061E0B8) + 148) : (*(u32 *)data_0061E0B8 != 0 ? (u32)((u8 *)*(u32 *)data_0061E0B8 + 4352) : *(u32 *)data_0061E0B8));
}

//! 0x002BCE60 sub_002BCE60
u32 sub_002BCE60()
{
    if (*(u32 *)data_0061E0B8 == 0) {
        return *(u32 *)data_0061E0B8;
    }
    return (*(u16 *)((u8 *)*(u32 *)data_0061E0B8 + 4) > 1);
}

//! 0x002BE3A0 sub_002BE3A0
void sub_002BE3A0()
{
    sub_002C2298();
}

//! 0x002BE3A4 sub_002BE3A4
void sub_002BE3A4()
{
}

//! 0x002BE3EC sub_002BE3EC
void sub_002BE3EC()
{
    sub_002C2298();
}

