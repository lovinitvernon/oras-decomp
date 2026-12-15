// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllField_00000190();
u32 f_DllField_000002E8(u32);
u32 f_DllField_00000240();
u32 f_DllField_00006FFC(u8 *);
u32 f_DllField_000003E0(u32, u32);
u32 f_DllField_00006EE4(u32);
u32 f_DllField_00000558(u32);
u32 f_DllField_00000588();
u32 f_DllField_0000DBA8(u8 *);
u32 f_DllField_0000E74C(u8 *);
u32 f_DllField_00000230(u32, u32, u32);
u32 f_DllField_00000488();
u32 f_DllField_00000328(u32, u32, u32, u32);
u32 f_DllField_00012F28(u8 *);
u32 f_DllField_00013FB4(u8 *);
u32 f_DllField_00000530(u8 *);
u32 f_DllField_00000AC0(u8 *, u32);
u32 f_DllField_00000B00();
u32 f_DllField_00021B20(u16, u32);
u32 f_DllField_00000F30(u32);
u32 f_DllField_00001428(u32);
u32 f_DllField_00000DF0(u32);
u32 f_DllField_00001590();
u32 f_DllField_00001E00(u32);
u32 f_DllField_00001E08(u32, u32);
u32 f_DllField_00001E90(u8 *, u8);
u32 f_DllField_00001EF0(u32, u32);
u32 f_DllField_00000C00(u32);
u32 f_DllField_000013E8(u32);
u32 f_DllField_00001F18(u32, u32);
u32 f_DllField_00001E98(u8 *, u8);
extern "C" u8 data_DllField_00000310[];
u32 f_DllField_00081DA4(u32, u32);
u32 f_DllField_00001AA0(u32, u32);
u32 f_DllField_00001D30(u32, u32);
u32 f_DllField_00001748(u32);
u32 f_DllField_00002030(u32);
u32 f_DllField_00001D48(u32, u32);
u32 f_DllField_00000EB0(u32, u32, u32);
u32 f_DllField_00082680(u32, u32, u32, u32);
u32 f_DllField_000009B8(u32, u32);
u32 f_DllField_00082534(u32, u32, u32, u32);
u32 f_DllField_000830D8(u32, u32);
u32 f_DllField_00001F00(u32, u32);

//! DllField:0x00005D34 f_DllField_00005D34
void f_DllField_00005D34()
{
    f_DllField_00000190();
}

//! DllField:0x00006584 f_DllField_00006584
void f_DllField_00006584()
{
    f_DllField_00000190();
}

//! DllField:0x00006588 f_DllField_00006588
void f_DllField_00006588()
{
}

//! DllField:0x0000658C f_DllField_0000658C
void f_DllField_0000658C()
{
    f_DllField_00000190();
}

//! DllField:0x00006590 f_DllField_00006590
void f_DllField_00006590()
{
}

//! DllField:0x000067C0 f_DllField_000067C0
void f_DllField_000067C0()
{
}

//! DllField:0x00006E8C f_DllField_00006E8C
void f_DllField_00006E8C(u8 *a0)
{
    *(u8 *)(a0 + 28) = (u8)1;
}

//! DllField:0x00006ED0 f_DllField_00006ED0
u32 f_DllField_00006ED0(u8 *a0)
{
    if (*(u32 *)(a0 + 24) == 0) {
        return *(u32 *)(a0 + 24);
    }
    return f_DllField_000002E8(*(u32 *)(a0 + 24));
}

//! DllField:0x00006FEC f_DllField_00006FEC
void f_DllField_00006FEC()
{
    f_DllField_00000240();
}

//! DllField:0x00006FF0 f_DllField_00006FF0
void f_DllField_00006FF0()
{
}

//! DllField:0x00006FF4 f_DllField_00006FF4
void f_DllField_00006FF4(u8 *a0)
{
    f_DllField_00006FFC((a0 - 116));
}

//! DllField:0x000077D8 f_DllField_000077D8
void f_DllField_000077D8(u8 *a0)
{
    f_DllField_000003E0(*(u32 *)(a0 + 164), (u32)0);
}

//! DllField:0x00007E9C f_DllField_00007E9C
void f_DllField_00007E9C(u8 *a0, u32 a1, u32 a2)
{
    *(u8 *)(a0 + 448) = (u8)1;
    *(u8 *)(a0 + 450) = (u8)a2;
}

//! DllField:0x000088D0 f_DllField_000088D0
u32 f_DllField_000088D0(u8 *a0)
{
    u32 v0 = f_DllField_00006EE4(*(u32 *)(a0 + 100));
    if (v0 == 0) {
        return v0;
    }
    if (*(u32 *)(a0 + 100) == 0) {
        f_DllField_00000558(*(u32 *)(a0 + 104));
        f_DllField_00000558(*(u32 *)(a0 + 108));
        return 1;
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 100)) + 12)))(*(u32 *)(a0 + 100));
    *(u32 *)(a0 + 100) = 0;
    f_DllField_00000558(*(u32 *)(a0 + 104));
    f_DllField_00000558(*(u32 *)(a0 + 108));
    return 1;
}

//! DllField:0x00008AB4 f_DllField_00008AB4
void f_DllField_00008AB4()
{
}

//! DllField:0x00008AB8 f_DllField_00008AB8
void f_DllField_00008AB8()
{
}

//! DllField:0x00008D1C f_DllField_00008D1C
void f_DllField_00008D1C()
{
    f_DllField_00000588();
}

//! DllField:0x00008D38 f_DllField_00008D38
void f_DllField_00008D38()
{
}

//! DllField:0x00008D3C f_DllField_00008D3C
void f_DllField_00008D3C()
{
}

//! DllField:0x00008D48 f_DllField_00008D48
void f_DllField_00008D48()
{
}

//! DllField:0x00008D4C f_DllField_00008D4C
void f_DllField_00008D4C()
{
}

//! DllField:0x00008D50 f_DllField_00008D50
void f_DllField_00008D50()
{
}

//! DllField:0x000099D4 f_DllField_000099D4
void f_DllField_000099D4()
{
}

//! DllField:0x0000D628 f_DllField_0000D628
void f_DllField_0000D628()
{
}

//! DllField:0x0000D62C f_DllField_0000D62C
void f_DllField_0000D62C()
{
}

//! DllField:0x0000DBA0 f_DllField_0000DBA0
void f_DllField_0000DBA0(u8 *a0)
{
    f_DllField_0000DBA8((a0 - 116));
}

//! DllField:0x0000E744 f_DllField_0000E744
void f_DllField_0000E744(u8 *a0)
{
    f_DllField_0000E74C((a0 - 116));
}

//! DllField:0x0000FE70 f_DllField_0000FE70
void f_DllField_0000FE70(u8 *a0)
{
    *(u8 *)((u8 *)*(u32 *)(a0 + 68) + 84) = (u8)0;
    *(u8 *)((u8 *)*(u32 *)(a0 + 68) + 85) = (u8)1;
    *(u8 *)(a0 + 73) = (u8)1;
}

//! DllField:0x0000FE90 f_DllField_0000FE90
void f_DllField_0000FE90(u8 *a0)
{
    *(u8 *)((u8 *)*(u32 *)(a0 + 68) + 84) = (u8)1;
    *(u8 *)((u8 *)*(u32 *)(a0 + 68) + 85) = (u8)0;
    *(u8 *)(a0 + 73) = (u8)1;
}

//! DllField:0x00010054 f_DllField_00010054
void f_DllField_00010054(u8 *a0)
{
    *(u8 *)((u8 *)*(u32 *)(a0 + 68) + 84) = (u8)0;
    *(u8 *)((u8 *)*(u32 *)(a0 + 68) + 85) = (u8)2;
    *(u8 *)(a0 + 73) = (u8)1;
}

//! DllField:0x000104D4 f_DllField_000104D4
u32 f_DllField_000104D4(u8 *a0, u32 a1)
{
    if (*(u32 *)(a0 + 124) == 0) {
        return 1;
    }
    if (a1 == 0x21) {
        ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 124)))))(*(u32 *)(a0 + 124));
        return 0;
    }
    if (a1 == 0x27) {
        ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 124)) + 4)))(*(u32 *)(a0 + 124));
        return 0;
    }
    if (a1 == 0x3C) {
        ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 124)) + 8)))(*(u32 *)(a0 + 124));
        return 0;
    }
    return 1;
}

//! DllField:0x000106F8 f_DllField_000106F8
void f_DllField_000106F8(u8 *a0)
{
    f_DllField_00000230(*(u32 *)(a0 + 92), *(u32 *)(a0 + 88), (u32)0);
}

//! DllField:0x00011318 f_DllField_00011318
u32 f_DllField_00011318(u8 *a0, u32 a1, u8 a2)
{
    *(u8 *)(a0 + 137) = a2;
    return 1;
}

//! DllField:0x000115E0 f_DllField_000115E0
void f_DllField_000115E0(u8 *a0)
{
    f_DllField_00000230(*(u32 *)(a0 + 92), *(u32 *)(a0 + 88), (u32)0);
}

//! DllField:0x000115F0 f_DllField_000115F0
void f_DllField_000115F0()
{
    f_DllField_00000488();
}

//! DllField:0x00011FB0 f_DllField_00011FB0
u32 f_DllField_00011FB0(u8 *a0)
{
    if (*(u32 *)(a0 + 36) == 0) {
        f_DllField_00000558(*(u32 *)(a0 + 32));
        return 1;
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 36)) + 20)))(*(u32 *)(a0 + 36));
    *(u32 *)(a0 + 36) = 0;
    f_DllField_00000558(*(u32 *)(a0 + 32));
    return 1;
}

//! DllField:0x00012284 f_DllField_00012284
u32 f_DllField_00012284(u8 *a0)
{
    f_DllField_00000328((u32)0x6002F, (u32)0, (u32)0xFFFFFFFF, (u32)0);
    *(u8 *)((u8 *)*(u32 *)(a0 + 32) + 89) = (u8)1;
    *(u8 *)(a0 + 37) = (u8)1;
    return 1;
}

//! DllField:0x000124C4 f_DllField_000124C4
u32 f_DllField_000124C4(u8 *a0, u32 a1, u8 a2)
{
    *(u8 *)(a0 + 128) = a2;
    return 1;
}

//! DllField:0x0001280C f_DllField_0001280C
void f_DllField_0001280C(u8 *a0)
{
    f_DllField_00000230(*(u32 *)(a0 + 92), *(u32 *)(a0 + 88), (u32)0);
}

//! DllField:0x0001281C f_DllField_0001281C
void f_DllField_0001281C()
{
    f_DllField_00000488();
}

//! DllField:0x00012AC8 f_DllField_00012AC8
u32 f_DllField_00012AC8(u8 *a0)
{
    if (*(u32 *)(a0 + 36) == 0) {
        f_DllField_00000558(*(u32 *)(a0 + 32));
        return 1;
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 36)) + 8)))(*(u32 *)(a0 + 36));
    *(u32 *)(a0 + 36) = 0;
    f_DllField_00000558(*(u32 *)(a0 + 32));
    return 1;
}

//! DllField:0x00012E7C f_DllField_00012E7C
u32 f_DllField_00012E7C(u8 *a0)
{
    f_DllField_00000328((u32)0x60008, (u32)0, (u32)0xFFFFFFFF, (u32)0);
    *(u8 *)(a0 + 41) = (u8)1;
    *(u32 *)((u8 *)*(u32 *)(a0 + 36) + 28) = 2;
    return 2;
}

//! DllField:0x00012F20 f_DllField_00012F20
void f_DllField_00012F20(u8 *a0)
{
    f_DllField_00012F28((a0 - 4));
}

//! DllField:0x00013560 f_DllField_00013560
u32 f_DllField_00013560(u8 *a0, u32 a1)
{
    if (*(u32 *)(a0 + 120) == 0) {
        return 1;
    }
    if (a1 == 2) {
        ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 120)))))(*(u32 *)(a0 + 120));
        return 0;
    }
    if (a1 == 0xB) {
        ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 120)) + 8)))(*(u32 *)(a0 + 120));
        return 0;
    }
    return 1;
}

//! DllField:0x000135B0 f_DllField_000135B0
void f_DllField_000135B0(u8 *a0)
{
    f_DllField_00000230(*(u32 *)(a0 + 92), *(u32 *)(a0 + 88), (u32)0);
}

//! DllField:0x000135C0 f_DllField_000135C0
void f_DllField_000135C0()
{
    f_DllField_00000488();
}

//! DllField:0x00013FA0 f_DllField_00013FA0
u32 f_DllField_00013FA0(u8 *a0, u32 a1, u8 a2)
{
    *(u8 *)(a0 + 145) = a2;
    return 1;
}

//! DllField:0x00013FAC f_DllField_00013FAC
void f_DllField_00013FAC(u8 *a0)
{
    f_DllField_00013FB4((a0 - 116));
}

//! DllField:0x00014624 f_DllField_00014624
u32 f_DllField_00014624(u8 *a0)
{
    if (*(u32 *)(a0 + 36) == 0) {
        f_DllField_00000558(*(u32 *)(a0 + 32));
        return 1;
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 36)) + 20)))(*(u32 *)(a0 + 36));
    *(u32 *)(a0 + 36) = 0;
    f_DllField_00000558(*(u32 *)(a0 + 32));
    return 1;
}

//! DllField:0x0001486C f_DllField_0001486C
u32 f_DllField_0001486C(u8 *a0)
{
    f_DllField_00000328((u32)0x60003, (u32)0, (u32)0xFFFFFFFF, (u32)0);
    *(u8 *)(a0 + 37) = (u8)1;
    *(u8 *)((u8 *)*(u32 *)(a0 + 32) + 29) = (u8)0;
    return 0;
}

//! DllField:0x000151FC f_DllField_000151FC
void f_DllField_000151FC()
{
}

//! DllField:0x00015200 f_DllField_00015200
void f_DllField_00015200()
{
}

//! DllField:0x00015204 f_DllField_00015204
void f_DllField_00015204()
{
}

//! DllField:0x00015208 f_DllField_00015208
void f_DllField_00015208()
{
}

//! DllField:0x00015214 f_DllField_00015214
void f_DllField_00015214()
{
}

//! DllField:0x00015220 f_DllField_00015220
void f_DllField_00015220()
{
}

//! DllField:0x0001522C f_DllField_0001522C
void f_DllField_0001522C()
{
}

//! DllField:0x00015230 f_DllField_00015230
void f_DllField_00015230()
{
}

//! DllField:0x000152F4 f_DllField_000152F4
void f_DllField_000152F4()
{
}

//! DllField:0x000152F8 f_DllField_000152F8
void f_DllField_000152F8()
{
}

//! DllField:0x000153BC f_DllField_000153BC
u32 f_DllField_000153BC(u8 *a0)
{
    if (*(u32 *)(a0 + 68) == 0) {
        return *(u32 *)(a0 + 68);
    }
    return f_DllField_00000530(((u8 *)*(u32 *)(a0 + 68) - 8));
}

//! DllField:0x000153D4 f_DllField_000153D4
void f_DllField_000153D4()
{
}

//! DllField:0x0001542C f_DllField_0001542C
u32 f_DllField_0001542C(u8 *a0)
{
    if (*(u32 *)(a0 + 64) == 0) {
        return *(u32 *)(a0 + 64);
    }
    return f_DllField_00000530(((u8 *)*(u32 *)(a0 + 64) - 8));
}

//! DllField:0x00015738 f_DllField_00015738
u32 f_DllField_00015738(u8 *a0)
{
    if (*(u32 *)(a0 + 68) == 0) {
        return *(u32 *)(a0 + 68);
    }
    return f_DllField_00000530(((u8 *)*(u32 *)(a0 + 68) - 8));
}

//! DllField:0x00015AA4 f_DllField_00015AA4
u32 f_DllField_00015AA4(u8 *a0, u8 a1)
{
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 44)) + 64)))(*(u32 *)(a0 + 44), a1);
    *(u8 *)(a0 + 200) = a1;
    return v0;
}

//! DllField:0x00016B98 f_DllField_00016B98
void f_DllField_00016B98()
{
    f_DllField_00000240();
}

//! DllField:0x00016B9C f_DllField_00016B9C
void f_DllField_00016B9C()
{
}

//! DllField:0x00017194 f_DllField_00017194
void f_DllField_00017194(u8 *a0)
{
    *(u32 *)(a0 + 120) = 0;
    f_DllField_00000AC0(a0, (u32)0);
}

//! DllField:0x00017610 f_DllField_00017610
void f_DllField_00017610()
{
    f_DllField_00000B00();
}

//! DllField:0x0001A804 f_DllField_0001A804
void f_DllField_0001A804(u8 *a0)
{
    *(u8 *)(a0 + 2026) = (u8)1;
}

//! DllField:0x0001C254 f_DllField_0001C254
void f_DllField_0001C254()
{
}

//! DllField:0x0001C258 f_DllField_0001C258
void f_DllField_0001C258()
{
}

//! DllField:0x0001C540 f_DllField_0001C540
void f_DllField_0001C540()
{
    f_DllField_00000588();
}

//! DllField:0x0001C80C f_DllField_0001C80C
u32 f_DllField_0001C80C(u8 *a0)
{
    if (*(u32 *)(a0 + 4) == 0) {
        return (u32)a0;
    }
    if (*(u32 *)(a0 + 4) != 1) {
        return (u32)a0;
    }
    if (*(u16 *)((u8 *)*(u32 *)(a0 + 36) + 220) != 4) {
        return *(u16 *)((u8 *)*(u32 *)(a0 + 36) + 220);
    }
    return f_DllField_00021B20(*(u16 *)((u8 *)*(u32 *)(a0 + 36) + 220), *(u32 *)(a0 + 4));
}

//! DllField:0x0001CA90 f_DllField_0001CA90
void f_DllField_0001CA90()
{
    f_DllField_00000240();
}

//! DllField:0x0001CA94 f_DllField_0001CA94
void f_DllField_0001CA94()
{
}

//! DllField:0x0001CA98 f_DllField_0001CA98
void f_DllField_0001CA98()
{
}

//! DllField:0x0001CECC f_DllField_0001CECC
void f_DllField_0001CECC()
{
    f_DllField_00000240();
}

//! DllField:0x0001CED0 f_DllField_0001CED0
void f_DllField_0001CED0()
{
}

//! DllField:0x0001EE20 f_DllField_0001EE20
void f_DllField_0001EE20()
{
    f_DllField_00000240();
}

//! DllField:0x0001EE24 f_DllField_0001EE24
void f_DllField_0001EE24()
{
}

//! DllField:0x0001EE28 f_DllField_0001EE28
void f_DllField_0001EE28()
{
}

//! DllField:0x0001EE2C f_DllField_0001EE2C
void f_DllField_0001EE2C()
{
}

//! DllField:0x0001F414 f_DllField_0001F414
void f_DllField_0001F414()
{
}

//! DllField:0x0001F418 f_DllField_0001F418
void f_DllField_0001F418()
{
}

//! DllField:0x0001F66C f_DllField_0001F66C
void f_DllField_0001F66C()
{
    f_DllField_00000588();
}

//! DllField:0x00020128 f_DllField_00020128
void f_DllField_00020128()
{
    f_DllField_00000240();
}

//! DllField:0x0002012C f_DllField_0002012C
void f_DllField_0002012C()
{
}

//! DllField:0x00020B88 f_DllField_00020B88
void f_DllField_00020B88(u8 *a0)
{
    *(u8 *)(a0 + 40) = (u8)1;
}

//! DllField:0x00020ED0 f_DllField_00020ED0
void f_DllField_00020ED0(u8 *a0)
{
    f_DllField_00000F30(*(u32 *)(a0 + 24));
}

//! DllField:0x00021060 f_DllField_00021060
void f_DllField_00021060()
{
    f_DllField_00000588();
}

//! DllField:0x00021AE4 f_DllField_00021AE4
u32 f_DllField_00021AE4(u8 *a0)
{
    if (*(u32 *)(a0 + 52) == 0) {
        return *(u32 *)(a0 + 52);
    }
    return f_DllField_00001428(*(u32 *)(a0 + 52));
}

//! DllField:0x00026914 f_DllField_00026914
void f_DllField_00026914()
{
}

//! DllField:0x00026918 f_DllField_00026918
void f_DllField_00026918()
{
}

//! DllField:0x00026A70 f_DllField_00026A70
void f_DllField_00026A70()
{
    f_DllField_00000588();
}

//! DllField:0x00028DA8 f_DllField_00028DA8
void f_DllField_00028DA8()
{
    f_DllField_00000588();
}

//! DllField:0x0002922C f_DllField_0002922C
void f_DllField_0002922C()
{
}

//! DllField:0x00029AF4 f_DllField_00029AF4
void f_DllField_00029AF4()
{
}

//! DllField:0x00029D58 f_DllField_00029D58
void f_DllField_00029D58()
{
    f_DllField_00000588();
}

//! DllField:0x00029D5C f_DllField_00029D5C
void f_DllField_00029D5C(u8 *a0, u8 *a1, u16 a2)
{
    *(u16 *)a0 = a2;
    *(u32 *)(a0 + 4) = *(u32 *)a1;
    *(u32 *)(a0 + 8) = *(u32 *)(a1 + 4);
    *(u32 *)(a0 + 12) = *(u32 *)(a1 + 8);
    *(u32 *)(a0 + 16) = *(u32 *)(a1 + 12);
    *(u32 *)(a0 + 20) = *(u32 *)(a1 + 24);
    *(u32 *)(a0 + 32) = *(u32 *)(a1 + 16);
    *(u32 *)(a0 + 36) = *(u32 *)(a1 + 20);
}

//! DllField:0x0002A88C f_DllField_0002A88C
void f_DllField_0002A88C()
{
}

//! DllField:0x0002A890 f_DllField_0002A890
void f_DllField_0002A890()
{
}

//! DllField:0x0002A8C8 f_DllField_0002A8C8
void f_DllField_0002A8C8()
{
    f_DllField_00000588();
}

//! DllField:0x0002A8E0 f_DllField_0002A8E0
void f_DllField_0002A8E0()
{
}

//! DllField:0x0002A8E4 f_DllField_0002A8E4
void f_DllField_0002A8E4(u8 *a0)
{
    *(u8 *)(a0 + 24) = (u8)0;
}

//! DllField:0x0002AD90 f_DllField_0002AD90
void f_DllField_0002AD90()
{
    f_DllField_00000588();
}

//! DllField:0x0002AD94 f_DllField_0002AD94
void f_DllField_0002AD94()
{
}

//! DllField:0x0002AD98 f_DllField_0002AD98
void f_DllField_0002AD98()
{
}

//! DllField:0x0002ADB4 f_DllField_0002ADB4
void f_DllField_0002ADB4()
{
}

//! DllField:0x0002ADDC f_DllField_0002ADDC
void f_DllField_0002ADDC(u8 *a0)
{
    u32 v0 = f_DllField_00000DF0(*(u32 *)(a0 + 32));
    if (v0 != 0) {
        *(u8 *)(a0 + 47) = (u8)1;
    }
}

//! DllField:0x0002AF8C f_DllField_0002AF8C
void f_DllField_0002AF8C()
{
    f_DllField_00000588();
}

//! DllField:0x0002AF90 f_DllField_0002AF90
void f_DllField_0002AF90()
{
    f_DllField_00001590();
}

//! DllField:0x0002B1D0 f_DllField_0002B1D0
void f_DllField_0002B1D0()
{
    f_DllField_00000588();
}

//! DllField:0x0002C090 f_DllField_0002C090
void f_DllField_0002C090(u8 *a0)
{
    *(u16 *)a0 = (u16)0xFFFFFFFF;
    *(u8 *)(a0 + 2) = (u8)1;
    *(u8 *)(a0 + 3) = (u8)0;
    *(u8 *)(a0 + 4) = (u8)0;
}

//! DllField:0x0002CE20 f_DllField_0002CE20
void f_DllField_0002CE20()
{
}

//! DllField:0x0002D5D4 f_DllField_0002D5D4
void f_DllField_0002D5D4()
{
    f_DllField_00000588();
}

//! DllField:0x0002E944 f_DllField_0002E944
void f_DllField_0002E944()
{
}

//! DllField:0x0002E948 f_DllField_0002E948
void f_DllField_0002E948()
{
}

//! DllField:0x0002EC88 f_DllField_0002EC88
void f_DllField_0002EC88()
{
    f_DllField_00000588();
}

//! DllField:0x0002EDF0 f_DllField_0002EDF0
void f_DllField_0002EDF0()
{
    f_DllField_00000588();
}

//! DllField:0x0002F4D4 f_DllField_0002F4D4
void f_DllField_0002F4D4()
{
}

//! DllField:0x0002F554 f_DllField_0002F554
u32 f_DllField_0002F554(u8 *a0)
{
    if (*(u32 *)(a0 + 40) == 0) {
        return *(u32 *)(a0 + 40);
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 40)) + 24)))(*(u32 *)(a0 + 40));
    *(u32 *)(a0 + 40) = 0;
    return 0;
}

//! DllField:0x0002F9BC f_DllField_0002F9BC
void f_DllField_0002F9BC()
{
}

//! DllField:0x0002F9C0 f_DllField_0002F9C0
void f_DllField_0002F9C0()
{
}

//! DllField:0x0002F9C4 f_DllField_0002F9C4
void f_DllField_0002F9C4()
{
}

//! DllField:0x0002F9C8 f_DllField_0002F9C8
void f_DllField_0002F9C8()
{
}

//! DllField:0x0002F9D4 f_DllField_0002F9D4
void f_DllField_0002F9D4()
{
    f_DllField_00000240();
}

//! DllField:0x0002F9D8 f_DllField_0002F9D8
void f_DllField_0002F9D8()
{
}

//! DllField:0x00030EC8 f_DllField_00030EC8
void f_DllField_00030EC8()
{
    f_DllField_00000588();
}

//! DllField:0x00031100 f_DllField_00031100
void f_DllField_00031100(u8 *a0, u32 a1, u32 a2)
{
    *(u32 *)(a0 + 44) = a1;
    *(u32 *)((a0 + 44) + 4) = a2;
}

//! DllField:0x00031AC8 f_DllField_00031AC8
void f_DllField_00031AC8()
{
    f_DllField_00000588();
}

//! DllField:0x00031AD4 f_DllField_00031AD4
void f_DllField_00031AD4()
{
}

//! DllField:0x00031B8C f_DllField_00031B8C
void f_DllField_00031B8C()
{
    f_DllField_00000588();
}

//! DllField:0x000326A4 f_DllField_000326A4
void f_DllField_000326A4()
{
    f_DllField_00000588();
}

//! DllField:0x00032704 f_DllField_00032704
void f_DllField_00032704()
{
    f_DllField_00000588();
}

//! DllField:0x00032B90 f_DllField_00032B90
void f_DllField_00032B90()
{
    f_DllField_00000588();
}

//! DllField:0x00032B94 f_DllField_00032B94
void f_DllField_00032B94()
{
}

//! DllField:0x00032B98 f_DllField_00032B98
void f_DllField_00032B98()
{
}

//! DllField:0x00032BAC f_DllField_00032BAC
void f_DllField_00032BAC()
{
}

//! DllField:0x00032BB0 f_DllField_00032BB0
u32 f_DllField_00032BB0(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 24)))((u32)a0);
    return v0;
}

//! DllField:0x00032CF4 f_DllField_00032CF4
void f_DllField_00032CF4()
{
    f_DllField_00000588();
}

//! DllField:0x000331C0 f_DllField_000331C0
void f_DllField_000331C0()
{
    f_DllField_00000588();
}

//! DllField:0x00033490 f_DllField_00033490
void f_DllField_00033490()
{
    f_DllField_00000588();
}

//! DllField:0x00033804 f_DllField_00033804
void f_DllField_00033804()
{
    f_DllField_00000588();
}

//! DllField:0x00033820 f_DllField_00033820
void f_DllField_00033820()
{
}

//! DllField:0x00033824 f_DllField_00033824
void f_DllField_00033824()
{
}

//! DllField:0x00033A10 f_DllField_00033A10
void f_DllField_00033A10()
{
    f_DllField_00000588();
}

//! DllField:0x00033DB8 f_DllField_00033DB8
void f_DllField_00033DB8()
{
    f_DllField_00000588();
}

//! DllField:0x00034B20 f_DllField_00034B20
void f_DllField_00034B20()
{
    f_DllField_00000588();
}

//! DllField:0x00037978 f_DllField_00037978
void f_DllField_00037978(u8 *a0)
{
    *(u32 *)(a0 + 200) = 0;
}

//! DllField:0x00037AF8 f_DllField_00037AF8
u8 *f_DllField_00037AF8(u8 *a0)
{
    u32 v0 = f_DllField_00001E00((u32)(a0 + 16));
    return ((u8 *)v0 - 16);
}

//! DllField:0x00037B24 f_DllField_00037B24
u32 f_DllField_00037B24(u8 *a0)
{
    if (*(u32 *)(a0 + 52) == 0) {
        return *(u32 *)(a0 + 52);
    }
    return f_DllField_00001E08(*(u32 *)(a0 + 52), (u32)0);
}

//! DllField:0x00037F8C f_DllField_00037F8C
u32 f_DllField_00037F8C(u8 *a0)
{
    if (*(u32 *)(a0 + 300) == 0) {
        return *(u32 *)(a0 + 300);
    }
    return f_DllField_00001E08(*(u32 *)(a0 + 300), (u32)0);
}

//! DllField:0x00038628 f_DllField_00038628
void f_DllField_00038628()
{
    f_DllField_00000240();
}

//! DllField:0x0003862C f_DllField_0003862C
void f_DllField_0003862C()
{
}

//! DllField:0x00038664 f_DllField_00038664
void f_DllField_00038664()
{
    f_DllField_00000240();
}

//! DllField:0x00038668 f_DllField_00038668
void f_DllField_00038668()
{
}

//! DllField:0x0003866C f_DllField_0003866C
void f_DllField_0003866C()
{
    f_DllField_00000240();
}

//! DllField:0x00038670 f_DllField_00038670
void f_DllField_00038670()
{
}

//! DllField:0x00038674 f_DllField_00038674
void f_DllField_00038674()
{
    f_DllField_00000240();
}

//! DllField:0x00038678 f_DllField_00038678
void f_DllField_00038678()
{
}

//! DllField:0x0003867C f_DllField_0003867C
void f_DllField_0003867C()
{
    f_DllField_00000240();
}

//! DllField:0x00038680 f_DllField_00038680
void f_DllField_00038680()
{
}

//! DllField:0x00038B1C f_DllField_00038B1C
u32 f_DllField_00038B1C(u8 *a0)
{
    if (*(u8 *)(a0 + 472) == 0) {
        return (u32)a0;
    }
    return f_DllField_00001E90(a0, *(u8 *)(a0 + 472));
}

//! DllField:0x000397E4 f_DllField_000397E4
u32 f_DllField_000397E4(u8 *a0, u32 a1)
{
    if (*(u8 *)(a0 + 472) == 0) {
        return 0;
    }
    u32 v0 = f_DllField_00001EF0((u32)a0, a1);
    return (v0 != 0 ? 1 : v0);
}

//! DllField:0x00039B2C f_DllField_00039B2C
void f_DllField_00039B2C()
{
    f_DllField_00000240();
}

//! DllField:0x00039B30 f_DllField_00039B30
void f_DllField_00039B30()
{
}

//! DllField:0x00039BA8 f_DllField_00039BA8
void f_DllField_00039BA8()
{
    f_DllField_00000240();
}

//! DllField:0x00039BAC f_DllField_00039BAC
void f_DllField_00039BAC()
{
}

//! DllField:0x00039D4C f_DllField_00039D4C
u32 f_DllField_00039D4C(u32 a0, u8 *a1)
{
    f_DllField_00000C00(*(u32 *)a1);
    f_DllField_000013E8(*(u32 *)a1);
    return 0;
}

//! DllField:0x00039DE4 f_DllField_00039DE4
void f_DllField_00039DE4(u8 *a0)
{
    *(u8 *)(a0 + 11) = (u8)1;
}

//! DllField:0x00039DF0 f_DllField_00039DF0
void f_DllField_00039DF0()
{
    f_DllField_00000240();
}

//! DllField:0x00039DF4 f_DllField_00039DF4
void f_DllField_00039DF4()
{
}

//! DllField:0x00039DF8 f_DllField_00039DF8
void f_DllField_00039DF8()
{
    f_DllField_00000240();
}

//! DllField:0x00039DFC f_DllField_00039DFC
void f_DllField_00039DFC()
{
}

//! DllField:0x0003A08C f_DllField_0003A08C
void f_DllField_0003A08C()
{
    f_DllField_00000240();
}

//! DllField:0x0003A090 f_DllField_0003A090
void f_DllField_0003A090()
{
}

//! DllField:0x0003A094 f_DllField_0003A094
void f_DllField_0003A094()
{
    f_DllField_00000240();
}

//! DllField:0x0003A098 f_DllField_0003A098
void f_DllField_0003A098()
{
}

//! DllField:0x0003A09C f_DllField_0003A09C
void f_DllField_0003A09C()
{
    f_DllField_00000240();
}

//! DllField:0x0003A0A0 f_DllField_0003A0A0
void f_DllField_0003A0A0()
{
}

//! DllField:0x0003A0A4 f_DllField_0003A0A4
void f_DllField_0003A0A4()
{
    f_DllField_00000240();
}

//! DllField:0x0003A0A8 f_DllField_0003A0A8
void f_DllField_0003A0A8()
{
}

//! DllField:0x0003A0DC f_DllField_0003A0DC
u32 f_DllField_0003A0DC(u8 *a0)
{
    if (*(u16 *)(a0 + 8) == 0) {
        return 1;
    }
    u32 v0 = f_DllField_00001F18(*(u32 *)a0, (u32)0x400);
    if (v0 == 0) {
        return v0;
    }
    return 1;
}

//! DllField:0x0003A234 f_DllField_0003A234
void f_DllField_0003A234()
{
    f_DllField_00000240();
}

//! DllField:0x0003A238 f_DllField_0003A238
void f_DllField_0003A238()
{
}

//! DllField:0x0003AC54 f_DllField_0003AC54
void f_DllField_0003AC54()
{
    f_DllField_00000240();
}

//! DllField:0x0003AC58 f_DllField_0003AC58
void f_DllField_0003AC58()
{
}

//! DllField:0x0003AC5C f_DllField_0003AC5C
void f_DllField_0003AC5C()
{
    f_DllField_00000240();
}

//! DllField:0x0003AC60 f_DllField_0003AC60
void f_DllField_0003AC60()
{
}

//! DllField:0x0003AC64 f_DllField_0003AC64
void f_DllField_0003AC64()
{
    f_DllField_00000240();
}

//! DllField:0x0003AC68 f_DllField_0003AC68
void f_DllField_0003AC68()
{
}

//! DllField:0x0003AC6C f_DllField_0003AC6C
void f_DllField_0003AC6C()
{
    f_DllField_00000240();
}

//! DllField:0x0003AC70 f_DllField_0003AC70
void f_DllField_0003AC70()
{
}

//! DllField:0x0003AC74 f_DllField_0003AC74
void f_DllField_0003AC74()
{
    f_DllField_00000240();
}

//! DllField:0x0003AC78 f_DllField_0003AC78
void f_DllField_0003AC78()
{
}

//! DllField:0x0003AC7C f_DllField_0003AC7C
void f_DllField_0003AC7C()
{
    f_DllField_00000240();
}

//! DllField:0x0003AC80 f_DllField_0003AC80
void f_DllField_0003AC80()
{
}

//! DllField:0x0003B0A8 f_DllField_0003B0A8
void f_DllField_0003B0A8()
{
    f_DllField_00000240();
}

//! DllField:0x0003B0AC f_DllField_0003B0AC
void f_DllField_0003B0AC()
{
}

//! DllField:0x0003B0B0 f_DllField_0003B0B0
void f_DllField_0003B0B0()
{
    f_DllField_00000240();
}

//! DllField:0x0003B0B4 f_DllField_0003B0B4
void f_DllField_0003B0B4()
{
}

//! DllField:0x0003B0B8 f_DllField_0003B0B8
void f_DllField_0003B0B8()
{
    f_DllField_00000240();
}

//! DllField:0x0003B0BC f_DllField_0003B0BC
void f_DllField_0003B0BC()
{
}

//! DllField:0x0003B0C0 f_DllField_0003B0C0
void f_DllField_0003B0C0()
{
    f_DllField_00000240();
}

//! DllField:0x0003B0C4 f_DllField_0003B0C4
void f_DllField_0003B0C4()
{
}

//! DllField:0x0003B0C8 f_DllField_0003B0C8
void f_DllField_0003B0C8()
{
    f_DllField_00000240();
}

//! DllField:0x0003B0CC f_DllField_0003B0CC
void f_DllField_0003B0CC()
{
}

//! DllField:0x0003B138 f_DllField_0003B138
void f_DllField_0003B138()
{
    f_DllField_00000240();
}

//! DllField:0x0003B13C f_DllField_0003B13C
void f_DllField_0003B13C()
{
}

//! DllField:0x0003B1D8 f_DllField_0003B1D8
void f_DllField_0003B1D8()
{
    f_DllField_00000240();
}

//! DllField:0x0003B1DC f_DllField_0003B1DC
void f_DllField_0003B1DC()
{
}

//! DllField:0x0003B1F4 f_DllField_0003B1F4
void f_DllField_0003B1F4()
{
    f_DllField_00000240();
}

//! DllField:0x0003B1F8 f_DllField_0003B1F8
void f_DllField_0003B1F8()
{
}

//! DllField:0x0003B210 f_DllField_0003B210
void f_DllField_0003B210()
{
    f_DllField_00000240();
}

//! DllField:0x0003B214 f_DllField_0003B214
void f_DllField_0003B214()
{
}

//! DllField:0x0003B22C f_DllField_0003B22C
void f_DllField_0003B22C()
{
    f_DllField_00000240();
}

//! DllField:0x0003B230 f_DllField_0003B230
void f_DllField_0003B230()
{
}

//! DllField:0x0003B248 f_DllField_0003B248
void f_DllField_0003B248()
{
    f_DllField_00000240();
}

//! DllField:0x0003B24C f_DllField_0003B24C
void f_DllField_0003B24C()
{
}

//! DllField:0x0003B318 f_DllField_0003B318
void f_DllField_0003B318()
{
    f_DllField_00000240();
}

//! DllField:0x0003B31C f_DllField_0003B31C
void f_DllField_0003B31C()
{
}

//! DllField:0x0003B320 f_DllField_0003B320
void f_DllField_0003B320()
{
    f_DllField_00000240();
}

//! DllField:0x0003B324 f_DllField_0003B324
void f_DllField_0003B324()
{
}

//! DllField:0x0003B328 f_DllField_0003B328
void f_DllField_0003B328()
{
    f_DllField_00000240();
}

//! DllField:0x0003B32C f_DllField_0003B32C
void f_DllField_0003B32C()
{
}

//! DllField:0x0003B694 f_DllField_0003B694
u32 f_DllField_0003B694(u8 *a0)
{
    if (*(u8 *)(a0 + 460) == 0) {
        return (u32)a0;
    }
    return f_DllField_00001E98(a0, *(u8 *)(a0 + 460));
}

//! DllField:0x0003B7A8 f_DllField_0003B7A8
void f_DllField_0003B7A8(u8 *a0)
{
    *(u8 *)(a0 + 1248) = (u8)0;
}

//! DllField:0x0003C158 f_DllField_0003C158
void f_DllField_0003C158()
{
    f_DllField_00000240();
}

//! DllField:0x0003C15C f_DllField_0003C15C
void f_DllField_0003C15C()
{
}

//! DllField:0x0003C160 f_DllField_0003C160
void f_DllField_0003C160()
{
    f_DllField_00000240();
}

//! DllField:0x0003C164 f_DllField_0003C164
void f_DllField_0003C164()
{
}

//! DllField:0x0003C1DC f_DllField_0003C1DC
void f_DllField_0003C1DC()
{
    f_DllField_00000240();
}

//! DllField:0x0003C1E0 f_DllField_0003C1E0
void f_DllField_0003C1E0()
{
}

//! DllField:0x000401E8 f_DllField_000401E8
u32 f_DllField_000401E8(u8 *a0)
{
    if (*(u16 *)(a0 + 8) >= 0x104) {
        return *(u16 *)(a0 + 8);
    }
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)((u32)data_DllField_00000310 + (*(u16 *)(a0 + 8) << 2)))) + 12)))(*(u32 *)((u8 *)((u32)data_DllField_00000310 + (*(u16 *)(a0 + 8) << 2))), (u32)a0);
    return v0;
}

//! DllField:0x000403E0 f_DllField_000403E0
void f_DllField_000403E0()
{
    f_DllField_00000240();
}

//! DllField:0x000403E4 f_DllField_000403E4
void f_DllField_000403E4()
{
}

//! DllField:0x000403FC f_DllField_000403FC
void f_DllField_000403FC()
{
    f_DllField_00000240();
}

//! DllField:0x00040400 f_DllField_00040400
void f_DllField_00040400()
{
}

//! DllField:0x00040418 f_DllField_00040418
void f_DllField_00040418()
{
    f_DllField_00000240();
}

//! DllField:0x0004041C f_DllField_0004041C
void f_DllField_0004041C()
{
}

//! DllField:0x00040434 f_DllField_00040434
void f_DllField_00040434()
{
    f_DllField_00000240();
}

//! DllField:0x00040438 f_DllField_00040438
void f_DllField_00040438()
{
}

//! DllField:0x0004048C f_DllField_0004048C
void f_DllField_0004048C()
{
    f_DllField_00000240();
}

//! DllField:0x00040490 f_DllField_00040490
void f_DllField_00040490()
{
}

//! DllField:0x000404FC f_DllField_000404FC
void f_DllField_000404FC()
{
    f_DllField_00000240();
}

//! DllField:0x00040500 f_DllField_00040500
void f_DllField_00040500()
{
}

//! DllField:0x00040578 f_DllField_00040578
void f_DllField_00040578()
{
    f_DllField_00000240();
}

//! DllField:0x0004057C f_DllField_0004057C
void f_DllField_0004057C()
{
}

//! DllField:0x000405F4 f_DllField_000405F4
void f_DllField_000405F4()
{
    f_DllField_00000240();
}

//! DllField:0x000405F8 f_DllField_000405F8
void f_DllField_000405F8()
{
}

//! DllField:0x00040670 f_DllField_00040670
void f_DllField_00040670()
{
    f_DllField_00000240();
}

//! DllField:0x00040674 f_DllField_00040674
void f_DllField_00040674()
{
}

//! DllField:0x000406EC f_DllField_000406EC
void f_DllField_000406EC()
{
    f_DllField_00000240();
}

//! DllField:0x000406F0 f_DllField_000406F0
void f_DllField_000406F0()
{
}

//! DllField:0x00040768 f_DllField_00040768
void f_DllField_00040768()
{
    f_DllField_00000240();
}

//! DllField:0x0004076C f_DllField_0004076C
void f_DllField_0004076C()
{
}

//! DllField:0x000407E4 f_DllField_000407E4
void f_DllField_000407E4()
{
    f_DllField_00000240();
}

//! DllField:0x000407E8 f_DllField_000407E8
void f_DllField_000407E8()
{
}

//! DllField:0x000407EC f_DllField_000407EC
void f_DllField_000407EC()
{
    f_DllField_00000240();
}

//! DllField:0x000407F0 f_DllField_000407F0
void f_DllField_000407F0()
{
}

//! DllField:0x000407F4 f_DllField_000407F4
void f_DllField_000407F4()
{
    f_DllField_00000240();
}

//! DllField:0x000407F8 f_DllField_000407F8
void f_DllField_000407F8()
{
}

//! DllField:0x000407FC f_DllField_000407FC
void f_DllField_000407FC()
{
    f_DllField_00000240();
}

//! DllField:0x00040800 f_DllField_00040800
void f_DllField_00040800()
{
}

//! DllField:0x00040804 f_DllField_00040804
void f_DllField_00040804()
{
    f_DllField_00000240();
}

//! DllField:0x00040808 f_DllField_00040808
void f_DllField_00040808()
{
}

//! DllField:0x0004080C f_DllField_0004080C
void f_DllField_0004080C()
{
    f_DllField_00000240();
}

//! DllField:0x00040810 f_DllField_00040810
void f_DllField_00040810()
{
}

//! DllField:0x00040814 f_DllField_00040814
void f_DllField_00040814()
{
    f_DllField_00000240();
}

//! DllField:0x00040818 f_DllField_00040818
void f_DllField_00040818()
{
}

//! DllField:0x0004081C f_DllField_0004081C
void f_DllField_0004081C()
{
    f_DllField_00000240();
}

//! DllField:0x00040820 f_DllField_00040820
void f_DllField_00040820()
{
}

//! DllField:0x00040824 f_DllField_00040824
void f_DllField_00040824()
{
    f_DllField_00000240();
}

//! DllField:0x00040828 f_DllField_00040828
void f_DllField_00040828()
{
}

//! DllField:0x0004082C f_DllField_0004082C
void f_DllField_0004082C()
{
    f_DllField_00000240();
}

//! DllField:0x00040830 f_DllField_00040830
void f_DllField_00040830()
{
}

//! DllField:0x00040834 f_DllField_00040834
void f_DllField_00040834()
{
    f_DllField_00000240();
}

//! DllField:0x00040838 f_DllField_00040838
void f_DllField_00040838()
{
}

//! DllField:0x0004083C f_DllField_0004083C
void f_DllField_0004083C()
{
    f_DllField_00000240();
}

//! DllField:0x00040840 f_DllField_00040840
void f_DllField_00040840()
{
}

//! DllField:0x00040844 f_DllField_00040844
void f_DllField_00040844()
{
    f_DllField_00000240();
}

//! DllField:0x00040848 f_DllField_00040848
void f_DllField_00040848()
{
}

//! DllField:0x0004084C f_DllField_0004084C
void f_DllField_0004084C(u32 a0)
{
    f_DllField_00081DA4(a0, (u32)0);
}

//! DllField:0x000408A4 f_DllField_000408A4
void f_DllField_000408A4()
{
    f_DllField_00000240();
}

//! DllField:0x000408A8 f_DllField_000408A8
void f_DllField_000408A8()
{
}

//! DllField:0x000408EC f_DllField_000408EC
void f_DllField_000408EC()
{
    f_DllField_00000240();
}

//! DllField:0x000408F0 f_DllField_000408F0
void f_DllField_000408F0()
{
}

//! DllField:0x000409E8 f_DllField_000409E8
void f_DllField_000409E8()
{
    f_DllField_00000240();
}

//! DllField:0x000409EC f_DllField_000409EC
void f_DllField_000409EC()
{
}

//! DllField:0x00040AC4 f_DllField_00040AC4
void f_DllField_00040AC4()
{
    f_DllField_00000240();
}

//! DllField:0x00040AC8 f_DllField_00040AC8
void f_DllField_00040AC8()
{
}

//! DllField:0x00040B74 f_DllField_00040B74
void f_DllField_00040B74()
{
    f_DllField_00000240();
}

//! DllField:0x00040B78 f_DllField_00040B78
void f_DllField_00040B78()
{
}

//! DllField:0x00040C08 f_DllField_00040C08
void f_DllField_00040C08()
{
    f_DllField_00000240();
}

//! DllField:0x00040C0C f_DllField_00040C0C
void f_DllField_00040C0C()
{
}

//! DllField:0x00040C10 f_DllField_00040C10
u32 f_DllField_00040C10(u8 *a0)
{
    f_DllField_00001AA0(*(u32 *)a0, (u32)4);
    f_DllField_00001AA0(*(u32 *)a0, (u32)0x1000000);
    return 3;
}

//! DllField:0x00040C38 f_DllField_00040C38
void f_DllField_00040C38()
{
    f_DllField_00000240();
}

//! DllField:0x00040C3C f_DllField_00040C3C
void f_DllField_00040C3C()
{
}

//! DllField:0x00040CB4 f_DllField_00040CB4
void f_DllField_00040CB4()
{
    f_DllField_00000240();
}

//! DllField:0x00040CB8 f_DllField_00040CB8
void f_DllField_00040CB8()
{
}

//! DllField:0x00040D30 f_DllField_00040D30
void f_DllField_00040D30()
{
    f_DllField_00000240();
}

//! DllField:0x00040D34 f_DllField_00040D34
void f_DllField_00040D34()
{
}

//! DllField:0x00040DAC f_DllField_00040DAC
void f_DllField_00040DAC()
{
    f_DllField_00000240();
}

//! DllField:0x00040DB0 f_DllField_00040DB0
void f_DllField_00040DB0()
{
}

//! DllField:0x00040E28 f_DllField_00040E28
void f_DllField_00040E28()
{
    f_DllField_00000240();
}

//! DllField:0x00040E2C f_DllField_00040E2C
void f_DllField_00040E2C()
{
}

//! DllField:0x00040F04 f_DllField_00040F04
void f_DllField_00040F04()
{
    f_DllField_00000240();
}

//! DllField:0x00040F08 f_DllField_00040F08
void f_DllField_00040F08()
{
}

//! DllField:0x00040F0C f_DllField_00040F0C
void f_DllField_00040F0C()
{
    f_DllField_00000240();
}

//! DllField:0x00040F10 f_DllField_00040F10
void f_DllField_00040F10()
{
}

//! DllField:0x00040F14 f_DllField_00040F14
void f_DllField_00040F14()
{
    f_DllField_00000240();
}

//! DllField:0x00040F18 f_DllField_00040F18
void f_DllField_00040F18()
{
}

//! DllField:0x00040F1C f_DllField_00040F1C
void f_DllField_00040F1C()
{
    f_DllField_00000240();
}

//! DllField:0x00040F20 f_DllField_00040F20
void f_DllField_00040F20()
{
}

//! DllField:0x00040F24 f_DllField_00040F24
void f_DllField_00040F24()
{
    f_DllField_00000240();
}

//! DllField:0x00040F28 f_DllField_00040F28
void f_DllField_00040F28()
{
}

//! DllField:0x00040F2C f_DllField_00040F2C
void f_DllField_00040F2C()
{
    f_DllField_00000240();
}

//! DllField:0x00040F30 f_DllField_00040F30
void f_DllField_00040F30()
{
}

//! DllField:0x00040F34 f_DllField_00040F34
void f_DllField_00040F34()
{
    f_DllField_00000240();
}

//! DllField:0x00040F38 f_DllField_00040F38
void f_DllField_00040F38()
{
}

//! DllField:0x0004113C f_DllField_0004113C
void f_DllField_0004113C()
{
    f_DllField_00000240();
}

//! DllField:0x00041140 f_DllField_00041140
void f_DllField_00041140()
{
}

//! DllField:0x00041214 f_DllField_00041214
void f_DllField_00041214()
{
    f_DllField_00000240();
}

//! DllField:0x00041218 f_DllField_00041218
void f_DllField_00041218()
{
}

//! DllField:0x000412E8 f_DllField_000412E8
void f_DllField_000412E8()
{
    f_DllField_00000240();
}

//! DllField:0x000412EC f_DllField_000412EC
void f_DllField_000412EC()
{
}

//! DllField:0x0004136C f_DllField_0004136C
void f_DllField_0004136C()
{
    f_DllField_00000240();
}

//! DllField:0x00041370 f_DllField_00041370
void f_DllField_00041370()
{
}

//! DllField:0x000413C4 f_DllField_000413C4
void f_DllField_000413C4()
{
    f_DllField_00000240();
}

//! DllField:0x000413C8 f_DllField_000413C8
void f_DllField_000413C8()
{
}

//! DllField:0x0004142C f_DllField_0004142C
void f_DllField_0004142C()
{
    f_DllField_00000240();
}

//! DllField:0x00041430 f_DllField_00041430
void f_DllField_00041430()
{
}

//! DllField:0x00041484 f_DllField_00041484
void f_DllField_00041484()
{
    f_DllField_00000240();
}

//! DllField:0x00041488 f_DllField_00041488
void f_DllField_00041488()
{
}

//! DllField:0x0004152C f_DllField_0004152C
void f_DllField_0004152C()
{
    f_DllField_00000240();
}

//! DllField:0x00041530 f_DllField_00041530
void f_DllField_00041530()
{
}

//! DllField:0x000415AC f_DllField_000415AC
void f_DllField_000415AC()
{
    f_DllField_00000240();
}

//! DllField:0x000415B0 f_DllField_000415B0
void f_DllField_000415B0()
{
}

//! DllField:0x0004162C f_DllField_0004162C
void f_DllField_0004162C()
{
    f_DllField_00000240();
}

//! DllField:0x00041630 f_DllField_00041630
void f_DllField_00041630()
{
}

//! DllField:0x00041634 f_DllField_00041634
u32 f_DllField_00041634(u8 *a0)
{
    f_DllField_00001D30(*(u32 *)a0, (u32)4);
    f_DllField_00001D30(*(u32 *)a0, (u32)0x1000000);
    return 3;
}

//! DllField:0x0004165C f_DllField_0004165C
void f_DllField_0004165C()
{
    f_DllField_00000240();
}

//! DllField:0x00041660 f_DllField_00041660
void f_DllField_00041660()
{
}

//! DllField:0x000416EC f_DllField_000416EC
void f_DllField_000416EC()
{
    f_DllField_00000240();
}

//! DllField:0x000416F0 f_DllField_000416F0
void f_DllField_000416F0()
{
}

//! DllField:0x000416F4 f_DllField_000416F4
void f_DllField_000416F4()
{
    f_DllField_00000240();
}

//! DllField:0x000416F8 f_DllField_000416F8
void f_DllField_000416F8()
{
}

//! DllField:0x000416FC f_DllField_000416FC
void f_DllField_000416FC()
{
    f_DllField_00000240();
}

//! DllField:0x00041700 f_DllField_00041700
void f_DllField_00041700()
{
}

//! DllField:0x0004189C f_DllField_0004189C
void f_DllField_0004189C()
{
    f_DllField_00000240();
}

//! DllField:0x000418A0 f_DllField_000418A0
void f_DllField_000418A0()
{
}

//! DllField:0x000418A4 f_DllField_000418A4
void f_DllField_000418A4()
{
    f_DllField_00000240();
}

//! DllField:0x000418A8 f_DllField_000418A8
void f_DllField_000418A8()
{
}

//! DllField:0x000421F0 f_DllField_000421F0
u8 *f_DllField_000421F0(u8 *a0)
{
    u32 v0 = f_DllField_00001748((u32)(a0 + 8));
    u32 v1 = f_DllField_00001748((u32)((u8 *)v0 + 76));
    return ((u8 *)v1 - 84);
}

//! DllField:0x0004220C f_DllField_0004220C
u8 *f_DllField_0004220C(u8 *a0)
{
    u32 v0 = f_DllField_00002030((u32)(a0 + 84));
    u32 v1 = f_DllField_00002030((u32)((u8 *)v0 - 76));
    return ((u8 *)v1 - 8);
}

//! DllField:0x00042228 f_DllField_00042228
bool f_DllField_00042228(u8 *a0)
{
    return (*(u8 *)(a0 + 36) == 2);
}

//! DllField:0x00042B9C f_DllField_00042B9C
u8 *f_DllField_00042B9C(u8 *a0)
{
    u32 v0 = f_DllField_00001748((u32)(a0 + 8));
    u32 v1 = f_DllField_00001748((u32)((u8 *)v0 + 76));
    return ((u8 *)v1 - 84);
}

//! DllField:0x00042BB8 f_DllField_00042BB8
u8 *f_DllField_00042BB8(u8 *a0)
{
    u32 v0 = f_DllField_00002030((u32)(a0 + 84));
    u32 v1 = f_DllField_00002030((u32)((u8 *)v0 - 76));
    return ((u8 *)v1 - 8);
}

//! DllField:0x00044264 f_DllField_00044264
void f_DllField_00044264()
{
    f_DllField_00000240();
}

//! DllField:0x00044268 f_DllField_00044268
void f_DllField_00044268()
{
}

//! DllField:0x000450F8 f_DllField_000450F8
void f_DllField_000450F8()
{
    f_DllField_00000240();
}

//! DllField:0x000450FC f_DllField_000450FC
void f_DllField_000450FC()
{
}

//! DllField:0x00045198 f_DllField_00045198
void f_DllField_00045198()
{
    f_DllField_00000240();
}

//! DllField:0x0004519C f_DllField_0004519C
void f_DllField_0004519C()
{
}

//! DllField:0x0004524C f_DllField_0004524C
void f_DllField_0004524C()
{
    f_DllField_00000240();
}

//! DllField:0x00045250 f_DllField_00045250
void f_DllField_00045250()
{
}

//! DllField:0x000452FC f_DllField_000452FC
void f_DllField_000452FC()
{
    f_DllField_00000240();
}

//! DllField:0x00045300 f_DllField_00045300
void f_DllField_00045300()
{
}

//! DllField:0x000453D4 f_DllField_000453D4
void f_DllField_000453D4()
{
    f_DllField_00000240();
}

//! DllField:0x000453D8 f_DllField_000453D8
void f_DllField_000453D8()
{
}

//! DllField:0x00045438 f_DllField_00045438
u32 f_DllField_00045438(u8 *a0)
{
    if ((s32)(u32)((u8 *)*(u32 *)(a0 + 12) + 1) >= 0) {
        *(u32 *)(a0 + 12) = (u32)((u8 *)*(u32 *)(a0 + 12) + 1);
    }
    return 2;
}

//! DllField:0x00045454 f_DllField_00045454
u32 f_DllField_00045454(u8 *a0)
{
    f_DllField_00001D48(*(u32 *)a0, (u32)0x10000);
    return 3;
}

//! DllField:0x0004546C f_DllField_0004546C
void f_DllField_0004546C()
{
    f_DllField_00000240();
}

//! DllField:0x00045470 f_DllField_00045470
void f_DllField_00045470()
{
}

//! DllField:0x00045474 f_DllField_00045474
u32 f_DllField_00045474(u8 *a0)
{
    f_DllField_00001AA0(*(u32 *)a0, (u32)0x10);
    return 3;
}

//! DllField:0x0004548C f_DllField_0004548C
void f_DllField_0004548C()
{
    f_DllField_00000240();
}

//! DllField:0x00045490 f_DllField_00045490
void f_DllField_00045490()
{
}

//! DllField:0x00045494 f_DllField_00045494
u32 f_DllField_00045494(u8 *a0)
{
    f_DllField_00000EB0(*(u32 *)a0, (u32)8, (u32)1);
    return 3;
}

//! DllField:0x000454B0 f_DllField_000454B0
void f_DllField_000454B0()
{
    f_DllField_00000240();
}

//! DllField:0x000454B4 f_DllField_000454B4
void f_DllField_000454B4()
{
}

//! DllField:0x00045510 f_DllField_00045510
void f_DllField_00045510()
{
    f_DllField_00000240();
}

//! DllField:0x00045514 f_DllField_00045514
void f_DllField_00045514()
{
}

//! DllField:0x00045550 f_DllField_00045550
void f_DllField_00045550()
{
    f_DllField_00000240();
}

//! DllField:0x00045554 f_DllField_00045554
void f_DllField_00045554()
{
}

//! DllField:0x00045558 f_DllField_00045558
u32 f_DllField_00045558(u8 *a0)
{
    f_DllField_00082680((u32)a0, (u32)2, (u32)0x15, *(u8 *)(a0 + 10));
    return 1;
}

//! DllField:0x00045574 f_DllField_00045574
void f_DllField_00045574()
{
    f_DllField_00000240();
}

//! DllField:0x00045578 f_DllField_00045578
void f_DllField_00045578()
{
}

//! DllField:0x0004557C f_DllField_0004557C
u32 f_DllField_0004557C(u8 *a0)
{
    f_DllField_00082680((u32)a0, (u32)4, (u32)0x13, *(u8 *)(a0 + 10));
    return 1;
}

//! DllField:0x00045598 f_DllField_00045598
void f_DllField_00045598()
{
    f_DllField_00000240();
}

//! DllField:0x0004559C f_DllField_0004559C
void f_DllField_0004559C()
{
}

//! DllField:0x000455A0 f_DllField_000455A0
u32 f_DllField_000455A0(u8 *a0)
{
    f_DllField_00082680((u32)a0, (u32)8, (u32)0xF, *(u8 *)(a0 + 10));
    return 1;
}

//! DllField:0x000455BC f_DllField_000455BC
void f_DllField_000455BC()
{
    f_DllField_00000240();
}

//! DllField:0x000455C0 f_DllField_000455C0
void f_DllField_000455C0()
{
}

//! DllField:0x0004562C f_DllField_0004562C
void f_DllField_0004562C()
{
    f_DllField_00000240();
}

//! DllField:0x00045630 f_DllField_00045630
void f_DllField_00045630()
{
}

//! DllField:0x000456D0 f_DllField_000456D0
void f_DllField_000456D0()
{
    f_DllField_00000240();
}

//! DllField:0x000456D4 f_DllField_000456D4
void f_DllField_000456D4()
{
}

//! DllField:0x00045740 f_DllField_00045740
void f_DllField_00045740()
{
    f_DllField_00000240();
}

//! DllField:0x00045744 f_DllField_00045744
void f_DllField_00045744()
{
}

//! DllField:0x00045748 f_DllField_00045748
u32 f_DllField_00045748(u32 a0, u8 *a1, u32 a2)
{
    f_DllField_000009B8(*(u32 *)(a1 + 16), a2);
    return 1;
}

//! DllField:0x00045760 f_DllField_00045760
void f_DllField_00045760()
{
    f_DllField_00000240();
}

//! DllField:0x00045764 f_DllField_00045764
void f_DllField_00045764()
{
}

//! DllField:0x00045768 f_DllField_00045768
void f_DllField_00045768()
{
    f_DllField_00000240();
}

//! DllField:0x0004576C f_DllField_0004576C
void f_DllField_0004576C()
{
}

//! DllField:0x00045778 f_DllField_00045778
void f_DllField_00045778()
{
}

//! DllField:0x00045968 f_DllField_00045968
void f_DllField_00045968()
{
    f_DllField_00000240();
}

//! DllField:0x0004596C f_DllField_0004596C
void f_DllField_0004596C()
{
}

//! DllField:0x000459FC f_DllField_000459FC
void f_DllField_000459FC()
{
    f_DllField_00000240();
}

//! DllField:0x00045A00 f_DllField_00045A00
void f_DllField_00045A00()
{
}

//! DllField:0x00045B10 f_DllField_00045B10
void f_DllField_00045B10()
{
    f_DllField_00000240();
}

//! DllField:0x00045B14 f_DllField_00045B14
void f_DllField_00045B14()
{
}

//! DllField:0x00045B5C f_DllField_00045B5C
void f_DllField_00045B5C()
{
    f_DllField_00000240();
}

//! DllField:0x00045B60 f_DllField_00045B60
void f_DllField_00045B60()
{
}

//! DllField:0x00045BA8 f_DllField_00045BA8
void f_DllField_00045BA8()
{
    f_DllField_00000240();
}

//! DllField:0x00045BAC f_DllField_00045BAC
void f_DllField_00045BAC()
{
}

//! DllField:0x00045BF4 f_DllField_00045BF4
void f_DllField_00045BF4()
{
    f_DllField_00000240();
}

//! DllField:0x00045BF8 f_DllField_00045BF8
void f_DllField_00045BF8()
{
}

//! DllField:0x00045C40 f_DllField_00045C40
void f_DllField_00045C40()
{
    f_DllField_00000240();
}

//! DllField:0x00045C44 f_DllField_00045C44
void f_DllField_00045C44()
{
}

//! DllField:0x00045C8C f_DllField_00045C8C
void f_DllField_00045C8C()
{
    f_DllField_00000240();
}

//! DllField:0x00045C90 f_DllField_00045C90
void f_DllField_00045C90()
{
}

//! DllField:0x00045CD8 f_DllField_00045CD8
void f_DllField_00045CD8()
{
    f_DllField_00000240();
}

//! DllField:0x00045CDC f_DllField_00045CDC
void f_DllField_00045CDC()
{
}

//! DllField:0x00045D54 f_DllField_00045D54
void f_DllField_00045D54()
{
    f_DllField_00000240();
}

//! DllField:0x00045D58 f_DllField_00045D58
void f_DllField_00045D58()
{
}

//! DllField:0x00045D94 f_DllField_00045D94
void f_DllField_00045D94()
{
    f_DllField_00000240();
}

//! DllField:0x00045D98 f_DllField_00045D98
void f_DllField_00045D98()
{
}

//! DllField:0x00045D9C f_DllField_00045D9C
u32 f_DllField_00045D9C(u8 *a0)
{
    f_DllField_00001D30(*(u32 *)a0, (u32)0x10);
    return 3;
}

//! DllField:0x00045DB4 f_DllField_00045DB4
void f_DllField_00045DB4()
{
    f_DllField_00000240();
}

//! DllField:0x00045DB8 f_DllField_00045DB8
void f_DllField_00045DB8()
{
}

//! DllField:0x00045DBC f_DllField_00045DBC
u32 f_DllField_00045DBC(u8 *a0)
{
    f_DllField_00000EB0(*(u32 *)a0, (u32)8, (u32)0);
    return 3;
}

//! DllField:0x00045DD8 f_DllField_00045DD8
void f_DllField_00045DD8()
{
    f_DllField_00000240();
}

//! DllField:0x00045DDC f_DllField_00045DDC
void f_DllField_00045DDC()
{
}

//! DllField:0x00045E18 f_DllField_00045E18
void f_DllField_00045E18()
{
    f_DllField_00000240();
}

//! DllField:0x00045E1C f_DllField_00045E1C
void f_DllField_00045E1C()
{
}

//! DllField:0x00045E20 f_DllField_00045E20
u32 f_DllField_00045E20(u8 *a0)
{
    f_DllField_00082680((u32)a0, (u32)0x10, (u32)0xA, *(u8 *)(a0 + 10));
    return 1;
}

//! DllField:0x00045E3C f_DllField_00045E3C
void f_DllField_00045E3C()
{
    f_DllField_00000240();
}

//! DllField:0x00045E40 f_DllField_00045E40
void f_DllField_00045E40()
{
}

//! DllField:0x00045E44 f_DllField_00045E44
u32 f_DllField_00045E44(u8 *a0)
{
    f_DllField_00082680((u32)a0, (u32)0x20, (u32)5, *(u8 *)(a0 + 10));
    return 1;
}

//! DllField:0x00045E60 f_DllField_00045E60
void f_DllField_00045E60()
{
    f_DllField_00000240();
}

//! DllField:0x00045E64 f_DllField_00045E64
void f_DllField_00045E64()
{
}

//! DllField:0x00045F98 f_DllField_00045F98
void f_DllField_00045F98()
{
    f_DllField_00000240();
}

//! DllField:0x00045F9C f_DllField_00045F9C
void f_DllField_00045F9C()
{
}

//! DllField:0x00045FA0 f_DllField_00045FA0
void f_DllField_00045FA0()
{
    f_DllField_00000240();
}

//! DllField:0x00045FA4 f_DllField_00045FA4
void f_DllField_00045FA4()
{
}

//! DllField:0x00045FA8 f_DllField_00045FA8
void f_DllField_00045FA8()
{
    f_DllField_00000240();
}

//! DllField:0x00045FAC f_DllField_00045FAC
void f_DllField_00045FAC()
{
}

//! DllField:0x00045FB0 f_DllField_00045FB0
void f_DllField_00045FB0()
{
    f_DllField_00000240();
}

//! DllField:0x00045FB4 f_DllField_00045FB4
void f_DllField_00045FB4()
{
}

//! DllField:0x0004620C f_DllField_0004620C
void f_DllField_0004620C()
{
    f_DllField_00000240();
}

//! DllField:0x00046210 f_DllField_00046210
void f_DllField_00046210()
{
}

//! DllField:0x000462CC f_DllField_000462CC
void f_DllField_000462CC()
{
    f_DllField_00000240();
}

//! DllField:0x000462D0 f_DllField_000462D0
void f_DllField_000462D0()
{
}

//! DllField:0x00046348 f_DllField_00046348
void f_DllField_00046348()
{
    f_DllField_00000240();
}

//! DllField:0x0004634C f_DllField_0004634C
void f_DllField_0004634C()
{
}

//! DllField:0x0004636C f_DllField_0004636C
void f_DllField_0004636C()
{
    f_DllField_00000240();
}

//! DllField:0x00046370 f_DllField_00046370
void f_DllField_00046370()
{
}

//! DllField:0x00046374 f_DllField_00046374
u32 f_DllField_00046374(u8 *a0)
{
    f_DllField_00082534((u32)a0, *(u8 *)(a0 + 10), (u32)0xE, (u32)9);
    return 1;
}

//! DllField:0x00046390 f_DllField_00046390
void f_DllField_00046390()
{
    f_DllField_00000240();
}

//! DllField:0x00046394 f_DllField_00046394
void f_DllField_00046394()
{
}

//! DllField:0x00046398 f_DllField_00046398
u32 f_DllField_00046398(u8 *a0)
{
    f_DllField_00082534((u32)a0, *(u8 *)(a0 + 10), (u32)0x10, (u32)9);
    return 1;
}

//! DllField:0x000463B4 f_DllField_000463B4
void f_DllField_000463B4()
{
    f_DllField_00000240();
}

//! DllField:0x000463B8 f_DllField_000463B8
void f_DllField_000463B8()
{
}

//! DllField:0x000463BC f_DllField_000463BC
u32 f_DllField_000463BC(u8 *a0)
{
    f_DllField_00082534((u32)a0, *(u8 *)(a0 + 10), (u32)0x20, (u32)9);
    return 1;
}

//! DllField:0x000463D8 f_DllField_000463D8
void f_DllField_000463D8()
{
    f_DllField_00000240();
}

//! DllField:0x000463DC f_DllField_000463DC
void f_DllField_000463DC()
{
}

//! DllField:0x00046430 f_DllField_00046430
void f_DllField_00046430()
{
    f_DllField_00000240();
}

//! DllField:0x00046434 f_DllField_00046434
void f_DllField_00046434()
{
}

//! DllField:0x000464AC f_DllField_000464AC
void f_DllField_000464AC()
{
    f_DllField_00000240();
}

//! DllField:0x000464B0 f_DllField_000464B0
void f_DllField_000464B0()
{
}

//! DllField:0x00046528 f_DllField_00046528
void f_DllField_00046528()
{
    f_DllField_00000240();
}

//! DllField:0x0004652C f_DllField_0004652C
void f_DllField_0004652C()
{
}

//! DllField:0x00046568 f_DllField_00046568
void f_DllField_00046568()
{
    f_DllField_00000240();
}

//! DllField:0x0004656C f_DllField_0004656C
void f_DllField_0004656C()
{
}

//! DllField:0x00046570 f_DllField_00046570
void f_DllField_00046570()
{
    f_DllField_00000240();
}

//! DllField:0x00046574 f_DllField_00046574
void f_DllField_00046574()
{
}

//! DllField:0x00046578 f_DllField_00046578
void f_DllField_00046578()
{
    f_DllField_00000240();
}

//! DllField:0x0004657C f_DllField_0004657C
void f_DllField_0004657C()
{
}

//! DllField:0x000466B0 f_DllField_000466B0
void f_DllField_000466B0()
{
    f_DllField_00000240();
}

//! DllField:0x000466B4 f_DllField_000466B4
void f_DllField_000466B4()
{
}

//! DllField:0x00046704 f_DllField_00046704
void f_DllField_00046704(u32 a0)
{
    f_DllField_000830D8(a0, (u32)0);
}

//! DllField:0x00046748 f_DllField_00046748
u32 f_DllField_00046748(u8 *a0)
{
    f_DllField_00001AA0(*(u32 *)a0, (u32)0x200000);
    return 3;
}

//! DllField:0x00046760 f_DllField_00046760
void f_DllField_00046760()
{
    f_DllField_00000240();
}

//! DllField:0x00046764 f_DllField_00046764
void f_DllField_00046764()
{
}

//! DllField:0x00046940 f_DllField_00046940
void f_DllField_00046940()
{
    f_DllField_00000240();
}

//! DllField:0x00046944 f_DllField_00046944
void f_DllField_00046944()
{
}

//! DllField:0x000469F0 f_DllField_000469F0
void f_DllField_000469F0()
{
    f_DllField_00000240();
}

//! DllField:0x000469F4 f_DllField_000469F4
void f_DllField_000469F4()
{
}

//! DllField:0x00046A44 f_DllField_00046A44
void f_DllField_00046A44(u32 a0)
{
    f_DllField_000830D8(a0, (u32)0);
}

//! DllField:0x00046A88 f_DllField_00046A88
u32 f_DllField_00046A88(u8 *a0)
{
    f_DllField_00001AA0(*(u32 *)a0, (u32)0x200000);
    return 3;
}

//! DllField:0x00046AA0 f_DllField_00046AA0
void f_DllField_00046AA0()
{
    f_DllField_00000240();
}

//! DllField:0x00046AA4 f_DllField_00046AA4
void f_DllField_00046AA4()
{
}

//! DllField:0x00046C80 f_DllField_00046C80
void f_DllField_00046C80()
{
    f_DllField_00000240();
}

//! DllField:0x00046C84 f_DllField_00046C84
void f_DllField_00046C84()
{
}

//! DllField:0x00046D30 f_DllField_00046D30
void f_DllField_00046D30()
{
    f_DllField_00000240();
}

//! DllField:0x00046D34 f_DllField_00046D34
void f_DllField_00046D34()
{
}

//! DllField:0x00046DD8 f_DllField_00046DD8
void f_DllField_00046DD8()
{
    f_DllField_00000240();
}

//! DllField:0x00046DDC f_DllField_00046DDC
void f_DllField_00046DDC()
{
}

//! DllField:0x00046E84 f_DllField_00046E84
void f_DllField_00046E84()
{
    f_DllField_00000240();
}

//! DllField:0x00046E88 f_DllField_00046E88
void f_DllField_00046E88()
{
}

//! DllField:0x00046EE8 f_DllField_00046EE8
void f_DllField_00046EE8()
{
    f_DllField_00000240();
}

//! DllField:0x00046EEC f_DllField_00046EEC
void f_DllField_00046EEC()
{
}

//! DllField:0x00046F78 f_DllField_00046F78
void f_DllField_00046F78()
{
    f_DllField_00000240();
}

//! DllField:0x00046F7C f_DllField_00046F7C
void f_DllField_00046F7C()
{
}

//! DllField:0x00046F80 f_DllField_00046F80
void f_DllField_00046F80()
{
    f_DllField_00000240();
}

//! DllField:0x00046F84 f_DllField_00046F84
void f_DllField_00046F84()
{
}

//! DllField:0x00046F88 f_DllField_00046F88
void f_DllField_00046F88()
{
    f_DllField_00000240();
}

//! DllField:0x00046F8C f_DllField_00046F8C
void f_DllField_00046F8C()
{
}

//! DllField:0x00046F90 f_DllField_00046F90
void f_DllField_00046F90()
{
    f_DllField_00000240();
}

//! DllField:0x00046F94 f_DllField_00046F94
void f_DllField_00046F94()
{
}

//! DllField:0x00047944 f_DllField_00047944
void f_DllField_00047944()
{
}

//! DllField:0x00047A34 f_DllField_00047A34
void f_DllField_00047A34()
{
    f_DllField_00000240();
}

//! DllField:0x00047A38 f_DllField_00047A38
void f_DllField_00047A38()
{
}

//! DllField:0x00047B38 f_DllField_00047B38
void f_DllField_00047B38()
{
    f_DllField_00000240();
}

//! DllField:0x00047B3C f_DllField_00047B3C
void f_DllField_00047B3C()
{
}

//! DllField:0x00047BC0 f_DllField_00047BC0
void f_DllField_00047BC0()
{
    f_DllField_00000240();
}

//! DllField:0x00047BC4 f_DllField_00047BC4
void f_DllField_00047BC4()
{
}

//! DllField:0x00047CB4 f_DllField_00047CB4
void f_DllField_00047CB4()
{
    f_DllField_00000240();
}

//! DllField:0x00047CB8 f_DllField_00047CB8
void f_DllField_00047CB8()
{
}

//! DllField:0x00047DA0 f_DllField_00047DA0
void f_DllField_00047DA0()
{
    f_DllField_00000240();
}

//! DllField:0x00047DA4 f_DllField_00047DA4
void f_DllField_00047DA4()
{
}

//! DllField:0x00047E8C f_DllField_00047E8C
void f_DllField_00047E8C()
{
    f_DllField_00000240();
}

//! DllField:0x00047E90 f_DllField_00047E90
void f_DllField_00047E90()
{
}

//! DllField:0x00048028 f_DllField_00048028
u32 f_DllField_00048028(u8 *a0)
{
    if ((s32)(u32)((u8 *)*(u32 *)(a0 + 12) + 1) >= 0) {
        *(u32 *)(a0 + 12) = (u32)((u8 *)*(u32 *)(a0 + 12) + 1);
    }
    return 1;
}

//! DllField:0x00048044 f_DllField_00048044
void f_DllField_00048044()
{
    f_DllField_00000240();
}

//! DllField:0x00048048 f_DllField_00048048
void f_DllField_00048048()
{
}

//! DllField:0x000481E0 f_DllField_000481E0
u32 f_DllField_000481E0(u8 *a0)
{
    if ((s32)(u32)((u8 *)*(u32 *)(a0 + 12) + 1) >= 0) {
        *(u32 *)(a0 + 12) = (u32)((u8 *)*(u32 *)(a0 + 12) + 1);
    }
    return 1;
}

//! DllField:0x000481FC f_DllField_000481FC
void f_DllField_000481FC()
{
    f_DllField_00000240();
}

//! DllField:0x00048200 f_DllField_00048200
void f_DllField_00048200()
{
}

//! DllField:0x00048248 f_DllField_00048248
void f_DllField_00048248()
{
    f_DllField_00000240();
}

//! DllField:0x0004824C f_DllField_0004824C
void f_DllField_0004824C()
{
}

//! DllField:0x000482BC f_DllField_000482BC
void f_DllField_000482BC()
{
    f_DllField_00000240();
}

//! DllField:0x000482C0 f_DllField_000482C0
void f_DllField_000482C0()
{
}

//! DllField:0x00048338 f_DllField_00048338
void f_DllField_00048338()
{
    f_DllField_00000240();
}

//! DllField:0x0004833C f_DllField_0004833C
void f_DllField_0004833C()
{
}

//! DllField:0x000483AC f_DllField_000483AC
void f_DllField_000483AC()
{
    f_DllField_00000240();
}

//! DllField:0x000483B0 f_DllField_000483B0
void f_DllField_000483B0()
{
}

//! DllField:0x000483B4 f_DllField_000483B4
void f_DllField_000483B4()
{
    f_DllField_00000240();
}

//! DllField:0x000483B8 f_DllField_000483B8
void f_DllField_000483B8()
{
}

//! DllField:0x00048448 f_DllField_00048448
void f_DllField_00048448()
{
    f_DllField_00000240();
}

//! DllField:0x0004844C f_DllField_0004844C
void f_DllField_0004844C()
{
}

//! DllField:0x000484DC f_DllField_000484DC
void f_DllField_000484DC()
{
    f_DllField_00000240();
}

//! DllField:0x000484E0 f_DllField_000484E0
void f_DllField_000484E0()
{
}

//! DllField:0x000485AC f_DllField_000485AC
void f_DllField_000485AC()
{
    f_DllField_00000240();
}

//! DllField:0x000485B0 f_DllField_000485B0
void f_DllField_000485B0()
{
}

//! DllField:0x000485F4 f_DllField_000485F4
void f_DllField_000485F4()
{
    f_DllField_00000240();
}

//! DllField:0x000485F8 f_DllField_000485F8
void f_DllField_000485F8()
{
}

//! DllField:0x00048688 f_DllField_00048688
void f_DllField_00048688()
{
    f_DllField_00000240();
}

//! DllField:0x0004868C f_DllField_0004868C
void f_DllField_0004868C()
{
}

//! DllField:0x00048690 f_DllField_00048690
void f_DllField_00048690()
{
    f_DllField_00000240();
}

//! DllField:0x00048694 f_DllField_00048694
void f_DllField_00048694()
{
}

//! DllField:0x00048698 f_DllField_00048698
void f_DllField_00048698()
{
    f_DllField_00000240();
}

//! DllField:0x0004869C f_DllField_0004869C
void f_DllField_0004869C()
{
}

//! DllField:0x000486A0 f_DllField_000486A0
void f_DllField_000486A0()
{
    f_DllField_00000240();
}

//! DllField:0x000486A4 f_DllField_000486A4
void f_DllField_000486A4()
{
}

//! DllField:0x00048874 f_DllField_00048874
void f_DllField_00048874()
{
    f_DllField_00000240();
}

//! DllField:0x00048878 f_DllField_00048878
void f_DllField_00048878()
{
}

//! DllField:0x00048950 f_DllField_00048950
void f_DllField_00048950()
{
    f_DllField_00000240();
}

//! DllField:0x00048954 f_DllField_00048954
void f_DllField_00048954()
{
}

//! DllField:0x00048A44 f_DllField_00048A44
void f_DllField_00048A44()
{
    f_DllField_00000240();
}

//! DllField:0x00048A48 f_DllField_00048A48
void f_DllField_00048A48()
{
}

//! DllField:0x00048B58 f_DllField_00048B58
void f_DllField_00048B58()
{
    f_DllField_00000240();
}

//! DllField:0x00048B5C f_DllField_00048B5C
void f_DllField_00048B5C()
{
}

//! DllField:0x00048DC4 f_DllField_00048DC4
void f_DllField_00048DC4()
{
    f_DllField_00000240();
}

//! DllField:0x00048DC8 f_DllField_00048DC8
void f_DllField_00048DC8()
{
}

//! DllField:0x00048E90 f_DllField_00048E90
void f_DllField_00048E90()
{
    f_DllField_00000240();
}

//! DllField:0x00048E94 f_DllField_00048E94
void f_DllField_00048E94()
{
}

//! DllField:0x00048F00 f_DllField_00048F00
void f_DllField_00048F00()
{
    f_DllField_00000240();
}

//! DllField:0x00048F04 f_DllField_00048F04
void f_DllField_00048F04()
{
}

//! DllField:0x00048F08 f_DllField_00048F08
void f_DllField_00048F08()
{
    f_DllField_00000240();
}

//! DllField:0x00048F0C f_DllField_00048F0C
void f_DllField_00048F0C()
{
}

//! DllField:0x00048F10 f_DllField_00048F10
void f_DllField_00048F10()
{
    f_DllField_00000240();
}

//! DllField:0x00048F14 f_DllField_00048F14
void f_DllField_00048F14()
{
}

//! DllField:0x000493F4 f_DllField_000493F4
void f_DllField_000493F4()
{
    f_DllField_00000240();
}

//! DllField:0x000493F8 f_DllField_000493F8
void f_DllField_000493F8()
{
}

//! DllField:0x00049A68 f_DllField_00049A68
void f_DllField_00049A68()
{
    f_DllField_00000240();
}

//! DllField:0x00049A6C f_DllField_00049A6C
void f_DllField_00049A6C()
{
}

//! DllField:0x00049DBC f_DllField_00049DBC
void f_DllField_00049DBC()
{
    f_DllField_00000240();
}

//! DllField:0x00049DC0 f_DllField_00049DC0
void f_DllField_00049DC0()
{
}

//! DllField:0x00049EB0 f_DllField_00049EB0
void f_DllField_00049EB0()
{
    f_DllField_00000240();
}

//! DllField:0x00049EB4 f_DllField_00049EB4
void f_DllField_00049EB4()
{
}

//! DllField:0x00049FA4 f_DllField_00049FA4
void f_DllField_00049FA4()
{
    f_DllField_00000240();
}

//! DllField:0x00049FA8 f_DllField_00049FA8
void f_DllField_00049FA8()
{
}

//! DllField:0x0004A044 f_DllField_0004A044
u32 f_DllField_0004A044(u8 *a0)
{
    f_DllField_00001F00(*(u32 *)a0, (u32)0x29);
    if ((s32)(u32)((u8 *)*(u32 *)(a0 + 12) + 1) >= 0) {
        *(u32 *)(a0 + 12) = (u32)((u8 *)*(u32 *)(a0 + 12) + 1);
    }
    return 1;
}

//! DllField:0x0004A0E8 f_DllField_0004A0E8
void f_DllField_0004A0E8()
{
    f_DllField_00000240();
}

//! DllField:0x0004A0EC f_DllField_0004A0EC
void f_DllField_0004A0EC()
{
}

//! DllField:0x0004A1CC f_DllField_0004A1CC
u32 f_DllField_0004A1CC(u8 *a0)
{
    if ((s32)(u32)((u8 *)*(u32 *)(a0 + 12) + 1) >= 0) {
        *(u32 *)(a0 + 12) = (u32)((u8 *)*(u32 *)(a0 + 12) + 1);
    }
    return 2;
}

//! DllField:0x0004A1E8 f_DllField_0004A1E8
u32 f_DllField_0004A1E8(u8 *a0)
{
    f_DllField_00001D48(*(u32 *)a0, (u32)0x10000);
    return 3;
}

//! DllField:0x0004A200 f_DllField_0004A200
void f_DllField_0004A200()
{
    f_DllField_00000240();
}

//! DllField:0x0004A204 f_DllField_0004A204
void f_DllField_0004A204()
{
}

//! DllField:0x0004A264 f_DllField_0004A264
void f_DllField_0004A264()
{
    f_DllField_00000240();
}

//! DllField:0x0004A268 f_DllField_0004A268
void f_DllField_0004A268()
{
}

//! DllField:0x0004A26C f_DllField_0004A26C
void f_DllField_0004A26C()
{
    f_DllField_00000240();
}

//! DllField:0x0004A270 f_DllField_0004A270
void f_DllField_0004A270()
{
}

//! DllField:0x0004A344 f_DllField_0004A344
void f_DllField_0004A344()
{
    f_DllField_00000240();
}

//! DllField:0x0004A348 f_DllField_0004A348
void f_DllField_0004A348()
{
}

//! DllField:0x0004A444 f_DllField_0004A444
void f_DllField_0004A444()
{
    f_DllField_00000240();
}

//! DllField:0x0004A448 f_DllField_0004A448
void f_DllField_0004A448()
{
}

//! DllField:0x0004A544 f_DllField_0004A544
void f_DllField_0004A544()
{
    f_DllField_00000240();
}

