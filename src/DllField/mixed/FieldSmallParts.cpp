#include "types.h"

// Small steps, getters and script commands of the field: states set, parts asked, players stopped. Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the calls and the numbers.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.

struct Unk_Script;

class Unk_Freed {
public:
    virtual ~Unk_Freed();
    void operator delete(void*);
};

struct Unk_Vec {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_Words3 {
    u32 unk_0[3];
};

class Unk_V10 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual u32 vf0C();
    virtual void vf10(void* a1);
};

class Unk_V24 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14(void* a1, u32 a2);
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
};

class Unk_V48 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40(u32 a1);
    virtual void vf44(u32 a1, u32 a2);
    virtual void vf48(u32 a1);
};

class Unk_VF4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC(u32 a1);
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual bool vfF4(u32 a1);
};

struct Unk_Holder0 {
    u8* unk_0;
};

struct Unk_Field {
    u8 pad_0[0x4];
    Unk_Holder0* unk_4;
    u8 pad_8[0x36B8];
    void* unk_36C0;
};

struct Unk_Person {
    u8 pad_0[0x8B4];
    Unk_Field* unk_8B4;
};

struct Unk_Save1C {
    u8* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
};

struct Unk_Sub48 {
    u8 pad_0[0x108];
    void* unk_108;
    u8 pad_10C[0x9C];
    void* unk_1A8;
};

struct Unk_Sub64 {
    u8 pad_0[0xAF0];
    bool unk_AF0;
};

struct Unk_GameC {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_Save1C* unk_1C;
    u8 pad_20[0x28];
    Unk_Sub48* unk_48;
    u8 pad_4C[0x18];
    Unk_Sub64* unk_64;
};

struct Unk_Game {
    u8 pad_0[0xC];
    Unk_GameC* unk_C;
    u8 pad_10[0x4];
    void* unk_14;
    u8 pad_18[0x4];
    void* unk_1C;
};

struct Unk_CardA0 {
    u8 pad_0[0xA0];
    void* unk_A0;
    u8 pad_A4[0x4];
    void* unk_A8;
};

struct Unk_AtA8170 {
    u8 pad_0[0x10];
    Unk_CardA0* unk_10;
};

struct Unk_At2ECA4 {
    u8 pad_0[0x48];
    void* unk_48;
};

struct Unk_Has10 {
    u8 pad_0[0x10];
    Unk_V24* unk_10;
};

struct Unk_At10E3C {
    u8 pad_0[0x24];
    Unk_Has10* unk_24;
};

struct Unk_At127E0 {
    u8 pad_0[0x7C];
    Unk_V10* unk_7C;
};

struct Unk_At2CD58 {
    u8 pad_0[0x80];
    s32 unk_80;
    u8 pad_84[0x18];
    void** unk_9C;
};

struct Unk_AtDD750 {
    Unk_Person* unk_0;
    u8 pad_4[0xC];
    u32 unk_10;
};

struct Unk_At16AB0 {
    u8 pad_0[0x10];
    f32 unk_10;
    u8 pad_14[0x4];
    f32 unk_18;
};

struct Unk_At9F7B4 {
    u8 pad_0[0xAA4];
    u32 unk_AA4;
    u8 pad_AA8[0x8];
    u32 unk_AB0;
    u8 pad_AB4[0x6];
    bool unk_ABA;
};

struct Unk_At38B30 {
    u8 pad_0[0x1D8];
    bool unk_1D8;
    u8 pad_1D9[0x3];
    f32 unk_1DC;
};

struct Unk_Has110 {
    u8 pad_0[0x110];
    void* unk_110;
};

struct Unk_AtD09F4 {
    u8 pad_0[0x54];
    Unk_Has110* unk_54;
};

struct Unk_At27D64 {
    u8 pad_0[0x6C];
    u32 unk_6C;
};

struct Unk_Has64 {
    u8 pad_0[0x64];
    void* unk_64;
};

struct Unk_At9F5EC {
    u8 pad_0[0x30];
    Unk_Has64* unk_30;
};

struct Unk_At6994 {
    u8 pad_0[0x64];
    void* unk_64;
    u8 pad_68[0xD];
    u8 unk_75;
};

struct Unk_At75FE0 {
    u8 pad_0[0x1C0];
    u8 unk_1C0[2];
};

struct Unk_At38604 {
    u8 pad_0[0xC];
    Unk_V48* unk_C;
};

struct Unk_LevelRow {
    u8 pad_0[0x78];
    u32 unk_78;
    u8 pad_7C[0x78];
};

struct Unk_At7E99C {
    u8 pad_0[0x13C];
    Unk_LevelRow unk_13C[5];
};

struct Unk_Has10v {
    u8 pad_0[0x10];
    void* unk_10;
};

struct Unk_Has4 {
    u8 pad_0[0x4];
    Unk_Has10v* unk_4;
};

struct Unk_At92434 {
    u8 pad_0[0x24];
    Unk_Has4* unk_24;
};

struct Unk_AtE35C0 {
    void* unk_0;
    u8 pad_4[0x1];
    bool unk_5;
};

struct Unk_At87218 {
    u8 pad_0[0xB0];
    Unk_Words3 unk_B0;
    Unk_Words3 unk_BC;
    u8 pad_C8[0x1C];
    u32 unk_E4;
};

struct Unk_AtAE4CC {
    u8 pad_0[0x4C];
    void* unk_4C;
    u8 unk_50;
};

struct Unk_Part1F4 {
    u32 unk_0;
    u8 unk_4;
    u8 pad_5[7];
    Unk_V48* unk_C;
};

struct Unk_At88CCC {
    u8 pad_0[0x1F4];
    Unk_Part1F4 unk_1F4;
};

struct Unk_At934C8 {
    void* unk_0;
    u8 pad_4[0x10];
    u8 unk_14;
};

struct Unk_AtCE374 {
    u8 pad_0[0x48];
    void* unk_48;
    u8 pad_4C[0x5A];
    u8 unk_A6;
};

struct Unk_At14C1C {
    u8 pad_0[0x58];
    void* unk_58;
    void* unk_5C;
    u8 pad_60[0x20];
    f32 unk_80;
};

struct Unk_AtE5E1C {
    u8 pad_0[0x4];
    void* unk_4;
    void* unk_8;
};

struct Unk_At874A4 {
    u8 pad_0[0x44];
    u16 unk_44;
};

struct Unk_Has10C {
    u8 pad_0[0x10C];
    void* unk_10C;
    u8 pad_110[0x8C];
    void* unk_19C;
};

struct Unk_At5CA68 {
    u8 pad_0[0x48];
    Unk_Has10C* unk_48;
};

struct Unk_AtB2F48 {
    u8 pad_0[0x430];
    Unk_Freed* unk_430;
};

struct Unk_At8B6E8 {
    u8 pad_0[0x4];
    Unk_V24* unk_4;
};

struct Unk_At6A8D8 {
    u8 pad_0[0x5CC];
    void* unk_5CC;
    u8 pad_5D0[0x6];
    bool unk_5D6;
};

struct Unk_AtE655C {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_At3A0AC {
    void* unk_0;
    u8 pad_4[0x4];
    u16 unk_8;
    u8 pad_A[0x2];
    u32 unk_C;
};

struct Unk_State18 {
    u8 pad_0[0x18];
    u8 unk_18;
    bool unk_19;
    bool unk_1A;
    u8 pad_1B[0xD];
    bool unk_28;
};

struct Unk_At12014 {
    u8 pad_0[0x24];
    Unk_State18* unk_24;
    bool unk_28;
};

struct Unk_At6B08 {
    u8 pad_0[0x60];
    Unk_V24* unk_60;
    Unk_V24* unk_64;
};

struct Unk_Has53 {
    u8 pad_0[0x53];
    u8 unk_53;
    u8 unk_54;
};

struct Unk_Has44 {
    u8 pad_0[0x44];
    Unk_Has53* unk_44;
};

struct Unk_At706AC {
    u8 pad_0[0x24];
    Unk_Has44* unk_24;
};

struct Unk_Has1EC {
    u8* unk_0;
    u8 pad_4[0x1E8];
    void* unk_1EC;
};

struct Unk_At96B70 {
    u8 pad_0[0x8];
    Unk_Has1EC* unk_8;
    void* unk_C;
    void* unk_10;
};

struct Unk_At6D594 {
    u8 pad_0[0x68];
    void* unk_68[4];
};

struct Unk_Anims8 {
    void* unk_0;
    void* unk_4;
};

struct Unk_At7412C {
    u8 pad_0[0x98];
    Unk_Anims8 unk_98[2];
};

struct Unk_AtA76F0 {
    u8 unk_0;
    u8 pad_1[0x7];
    u32 unk_8[3];
    f32 unk_14;
    bool unk_18;
    bool unk_19;
};

struct Unk_AtE203C {
    Unk_Person* unk_0;
    u8 pad_4[0x8];
    u16 unk_C;
};

struct Unk_At8A3D8 {
    u8 pad_0[0x48];
    void* unk_48;
    u8 pad_4C[0x51];
    u8 unk_9D;
    u8 pad_9E[0x12];
    u32 unk_B0;
    u32 unk_B4;
    u32 unk_B8;
};

struct Unk_At7AFE0 {
    u8 pad_0[0x1D0];
    u8 unk_1D0[840];
    bool unk_518;
    bool unk_519;
};

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000180(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_00000230(void* a0, void* a1, u32 a2);
void f_DllField_00000260(void* a0);
void* f_DllField_00000278(u32 a0);
void f_DllField_00000488(void* a0);
void f_DllField_00000638(void* a0, u32 a1);
void f_DllField_00000918(void* a0, void* a1, u32 a2, f32 a3);
void f_DllField_00000AC0(void* a0);
void* f_DllField_00000B30(void* a0, u32 a1);
u32 f_DllField_00000B38(void* a0, u32 a1);
void* f_DllField_00000BD0(Unk_Person* a0);
u8* f_DllField_00000BE0(void* a0);
void* f_DllField_00000BE8(void* a0);
u16 f_DllField_00000BF8(u32 a0);
void f_DllField_00000D10(void* a0, Unk_Vec* a1);
void f_DllField_00000F30(void* a0);
void f_DllField_00000F68(void* a0, u32 a1);
Unk_Game* f_DllField_00001048();
u32 f_DllField_00001088(void* a0, u32 a1);
void f_DllField_00001280(void* a0, u32 a1);
u8* f_DllField_00001300(void* a0, u32 a1);
void f_DllField_000017D0(void* a0);
void f_DllField_000017E0(void* a0);
void f_DllField_00001910(void* a0);
void f_DllField_000019D8(void* a0, s32 a1, u32 a2, u32 a3);
void f_DllField_00001D20(u32 a0, void* a1);
void f_DllField_00001D48(void* a0, u32 a1);
void f_DllField_00001E98(void* a0, f32 a1);
void f_DllField_000022A8(void* a0, u32 a1);
void f_DllField_00002940(void* a0);
void f_DllField_00002958(void* a0, u32 a1);
void f_DllField_00002AB0(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
u32 f_DllField_00003220(void* a0, void* a1);
void f_DllField_000032A8(void* a0, u32 a1);
bool f_DllField_00003308(void* a0);
void f_DllField_00003470(void* a0, u32 a1, u32 a2);
u32 f_DllField_000034C0(void* a0, u32 a1);
u32 f_DllField_00003700(void* a0);
u32 f_DllField_00003708(void* a0, u32 a1);
bool f_DllField_00003798(void* a0);
void f_DllField_000037B0(void* a0, bool a1);
void f_DllField_00003830(void* a0, u32 a1, u32 a2);
u32* f_DllField_00003850(void* a0, void* a1);
u32* f_DllField_00003868(void* a0, void* a1);
void f_DllField_00003870(void* a0, u32 a1);
u32 f_DllField_00003908(void* a0);
void f_DllField_00003B18(void* a0);
void f_DllField_000040E0(void* a0);
void f_DllField_000040E8(void* a0);
bool f_DllField_000047A0(void* a0);
void f_DllField_00004FB8(void* a0);
void f_DllField_00004FC0(void* a0);
void f_DllField_000057F0(void* a0);
bool f_DllField_00005AB0(void* a0);
void f_DllField_0001E38C(void* a0, u32 a1, s32 a2);
void f_DllField_0006B65C(void* a0);
void f_DllField_0006C998(void* a0);
u32 f_DllField_00070FB4(void* a0);
void f_DllField_00071008(void* a0, u32 a1);
void f_DllField_0007120C(void* a0, u32 a1);
void f_DllField_0007444C(void* a0, u32 a1);
void f_DllField_00074630(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_0007E630(void* a0);
void* f_DllField_0007E840(void* a0);
void f_DllField_00086780(void* a0, void* a1, u32 a2);
void f_DllField_00089264(void* a0);
void f_DllField_000893AC(void* a0);
void f_DllField_00089840(void* a0, u32 a1);
void* f_DllField_0008C078(void* a0);
u32 f_DllField_00090648(void* a0, u32 a1, Unk_Person* a2);
void f_DllField_000915C8(void* a0);
void f_DllField_00091CE4(void* a0, u32 a1);
void f_DllField_0009203C(void* a0, s32 a1, u32 a2);
}

//! DllField:0x00005C98 f_DllField_00005C98
extern "C" void f_DllField_00005C98(void* a0) {
    f_DllField_00000180(a0, 0, 0, 0, 1, 0);
}

//! DllField:0x00005CC0 f_DllField_00005CC0
extern "C" void f_DllField_00005CC0(void* a0) {
    f_DllField_00000180(a0, 0, 0, 0, 1, 0);
}

//! DllField:0x00006994 f_DllField_00006994
extern "C" bool f_DllField_00006994(Unk_At6994* a0) {
    f_DllField_00000260(a0->unk_64);
    return a0->unk_75 != 0;
}

//! DllField:0x00006B08 f_DllField_00006B08
extern "C" void f_DllField_00006B08(Unk_At6B08* a0) {
    a0->unk_60->vf24();
    a0->unk_64->vf24();
}

//! DllField:0x00010E3C f_DllField_00010E3C
extern "C" void f_DllField_00010E3C(Unk_At10E3C* a0) {
    if (a0->unk_24 != 0 && a0->unk_24->unk_10 != 0) {
        a0->unk_24->unk_10->vf24();
    }
}

//! DllField:0x00011038 f_DllField_00011038
extern "C" void f_DllField_00011038(Unk_At12014* a0) {
    if (a0->unk_24->unk_18 != 2 && a0->unk_24->unk_18 != 3) {
        a0->unk_28 = true;
        a0->unk_24->unk_19 = false;
        a0->unk_24->unk_1A = false;
    }
}

//! DllField:0x00011068 f_DllField_00011068
extern "C" void f_DllField_00011068(Unk_At12014* a0) {
    if (a0->unk_24->unk_18 != 3) {
        a0->unk_28 = true;
        a0->unk_24->unk_19 = true;
        a0->unk_24->unk_1A = false;
    }
}

//! DllField:0x000110E8 f_DllField_000110E8
extern "C" void f_DllField_000110E8(Unk_At12014* a0) {
    if (a0->unk_24->unk_18 != 2 && a0->unk_24->unk_18 != 3) {
        a0->unk_28 = true;
        a0->unk_24->unk_19 = false;
        a0->unk_24->unk_1A = true;
    }
}

//! DllField:0x000127E0 f_DllField_000127E0
extern "C" bool f_DllField_000127E0(Unk_At127E0* a0, u32 kind) {
    if (a0->unk_7C != 0 && kind == 0x14) {
        a0->unk_7C->vf00();
    }
    return true;
}

//! DllField:0x00014128 f_DllField_00014128
extern "C" void f_DllField_00014128(Unk_At14C1C* a0) {
    f_DllField_00000230(a0->unk_5C, a0->unk_58, 0);
    f_DllField_00000230(a0->unk_5C, a0->unk_58, 1);
}

//! DllField:0x00014BF0 f_DllField_00014BF0
extern "C" void f_DllField_00014BF0(Unk_At14C1C* a0) {
    f_DllField_00000918(a0, a0->unk_58, 1, a0->unk_80);
    f_DllField_00000230(a0->unk_5C, a0->unk_58, 0);
}

//! DllField:0x00014C1C f_DllField_00014C1C
extern "C" void f_DllField_00014C1C(Unk_At14C1C* a0) {
    if (a0->unk_80 < 0.5f) {
        a0->unk_80 += 0.1f;
    }
    f_DllField_00000488(a0);
}

//! DllField:0x00015F04 f_DllField_00015F04
extern "C" void f_DllField_00015F04(void* a0, u32 id) {
    if (id < 4) {
        f_DllField_00091CE4(a0, id + 3);
        return;
    }
    f_DllField_00000330(0, 0, 0);
}

//! DllField:0x00015F24 f_DllField_00015F24
extern "C" void f_DllField_00015F24(void* a0) {
    for (s32 i = 0; i <= 2; ++i) {
        f_DllField_0009203C(a0, i, 1);
    }
}

//! DllField:0x00016AB0 f_DllField_00016AB0 set=fpreg
extern "C" bool f_DllField_00016AB0(Unk_At16AB0* a0, s32 x, s32 z) {
    a0->unk_10 += static_cast<f32>(x);
    a0->unk_18 += static_cast<f32>(z);
    return true;
}

//! DllField:0x00016B68 f_DllField_00016B68 set=fpreg
extern "C" bool f_DllField_00016B68(Unk_At16AB0* a0, s32 x, s32 z) {
    a0->unk_10 += static_cast<f32>(x);
    a0->unk_18 += static_cast<f32>(z);
    return true;
}

//! DllField:0x00027D64 f_DllField_00027D64
extern "C" Unk_At27D64* f_DllField_00027D64(Unk_At27D64* a0) {
    f_DllField_00089840(a0, 1);
    f_DllField_000017E0(&a0->unk_6C);
    return a0;
}

//! DllField:0x00028FE0 f_DllField_00028FE0
extern "C" void f_DllField_00028FE0(void* a0) {
    f_DllField_00001910(a0);
    f_DllField_000893AC(a0);
}

//! DllField:0x0002ADC0 f_DllField_0002ADC0
extern "C" void f_DllField_0002ADC0(void* a0) {
    f_DllField_00000F68(a0, 0);
    f_DllField_000017D0(a0);
}

//! DllField:0x0002CD58 f_DllField_0002CD58
extern "C" void f_DllField_0002CD58(Unk_At2CD58* a0, u32 id, u32 way) {
    if (a0->unk_80 != -1) {
        f_DllField_00000330(0, 0, 0);
        return;
    }
    f_DllField_00000638(a0->unk_9C[id], way);
}

//! DllField:0x0002ECA4 f_DllField_0002ECA4
extern "C" void f_DllField_0002ECA4(void* a0, Unk_At2ECA4* a1) {
    f_DllField_00000F30(f_DllField_0008C078(a1->unk_48));
}

//! DllField:0x00038604 f_DllField_00038604
extern "C" void f_DllField_00038604(void* a0, Unk_At38604* a1, u32 a2, u32 a3, u32 a4) {
    if (a1->unk_C != 0) {
        a1->unk_C->vf40(a4);
    }
}

//! DllField:0x00038B30 f_DllField_00038B30
extern "C" void f_DllField_00038B30(Unk_At38B30* a0, f32 value) {
    a0->unk_1DC = value;
    if (a0->unk_1D8) {
        f_DllField_00001E98(a0, value);
    }
}

//! DllField:0x00038B48 f_DllField_00038B48
extern "C" void f_DllField_00038B48(Unk_At38B30* a0) {
    if (a0->unk_1D8) {
        f_DllField_00001E98(a0, 0.0f);
    }
}

//! DllField:0x00038ED0 f_DllField_00038ED0
extern "C" void f_DllField_00038ED0(Unk_At38B30* a0) {
    if (a0->unk_1D8) {
        f_DllField_00001E98(a0, a0->unk_1DC);
    }
}

//! DllField:0x0003A0AC f_DllField_0003A0AC
extern "C" void f_DllField_0003A0AC(Unk_At3A0AC* a0) {
    a0->unk_8 = 0;
    a0->unk_C = 0;
    f_DllField_00001D48(a0->unk_0, 0x200);
    f_DllField_00001D48(a0->unk_0, 0x400);
}

//! DllField:0x0005890C f_DllField_0005890C set=fpreg
extern "C" s32 f_DllField_0005890C(Unk_At5CA68* a0) {
    Unk_Game* game = f_DllField_00001048();
    if (a0->unk_48 != 0) {
        f_DllField_0007E630(a0->unk_48->unk_19C);
    }
    f_DllField_00002958(game->unk_1C, 1);
    return 1;
}

//! DllField:0x0005D650 ScrCmd_AreaR102CamomeGlid
extern "C" s32 ScrCmd_AreaR102CamomeGlid() {
    void* player = f_DllField_00001048()->unk_C->unk_48->unk_1A8;
    if (player != 0) {
        f_DllField_000019D8(player, 0, 0, 0);
    }
    return 0;
}

//! DllField:0x0005EAC0 ScrCmd_PokeTemotiIsEgg
extern "C" u32 ScrCmd_PokeTemotiIsEgg(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    return f_DllField_00000B38(f_DllField_00000B30(f_DllField_00001048()->unk_C->unk_1C->unk_14, id), 2);
}

//! DllField:0x0005EDD4 ScrCmd_TrainerCardGetRank
extern "C" u32 ScrCmd_TrainerCardGetRank(Unk_Script* script, const s32* args) {
    Unk_Game* game = f_DllField_00001048();
    void* heap = f_DllField_00000278(8);
    return f_DllField_00003220(game->unk_C->unk_1C, heap);
}

//! DllField:0x0005F194 ScrCmd_CallPhotoViewer
extern "C" s32 ScrCmd_CallPhotoViewer() {
    f_DllField_00002AB0(f_DllField_0007E840(f_DllField_00001048()->unk_C->unk_18), 0x1D, 0, 0, 0);
    return 0;
}

//! DllField:0x0005F778 ScrCmd_SodateyaPokeLeave set=fpreg
extern "C" s32 ScrCmd_SodateyaPokeLeave(Unk_Script* script, const s32* args) {
    u8 id = args[1];
    s32 value = args[2];
    f_DllField_0001E38C(f_DllField_00001048()->unk_C->unk_48->unk_108, id, value);
    return 0;
}

//! DllField:0x0005F7AC ScrCmd_SodateyaPokeNumGet
extern "C" u32 ScrCmd_SodateyaPokeNumGet(Unk_Script* script, const s32* args) {
    return f_DllField_00001088(f_DllField_00001048()->unk_C->unk_1C->unk_0 + 0x197D8, static_cast<u8>(args[1]));
}

//! DllField:0x0005F7F8 ScrCmd_FieldNutsPlantClear
extern "C" s32 ScrCmd_FieldNutsPlantClear(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    f_DllField_000032A8(f_DllField_00001048()->unk_C->unk_1C->unk_0 + 0x19DDC, id);
    return 0;
}

//! DllField:0x00060BE4 ScrCmd_SecretBaseMapChangeInSide
extern "C" s32 ScrCmd_SecretBaseMapChangeInSide(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Game* game = f_DllField_00001048();
    f_DllField_00003470(game->unk_C, id, 0);
    f_DllField_00002940(game);
    return 0;
}

//! DllField:0x00062300 ScrCmd_SecretBaseUnRegistHimitunoNakama
extern "C" u32 ScrCmd_SecretBaseUnRegistHimitunoNakama(Unk_Script* script, const s32* args) {
    s32 id = args[1];
    return f_DllField_000034C0(f_DllField_00001048()->unk_C->unk_1C->unk_0 + 0x20400, static_cast<u8>(id));
}

//! DllField:0x0006A8D8 f_DllField_0006A8D8
extern "C" void f_DllField_0006A8D8(Unk_At6A8D8* a0) {
    if (a0->unk_5CC != 0) {
        f_DllField_00071008(a0->unk_5CC, 0);
        f_DllField_00070FB4(a0->unk_5CC);
    }
}

//! DllField:0x0006D594 f_DllField_0006D594
extern "C" void f_DllField_0006D594(Unk_At6D594* a0, u32 page, u32 key, u32 on) {
    u8* pane = f_DllField_00001300(a0->unk_68[page], key);
    pane[0xB7] = (pane[0xB7] & 0xFE) | on;
}

//! DllField:0x000706AC f_DllField_000706AC
extern "C" bool f_DllField_000706AC(Unk_At706AC* a0) {
    if (a0->unk_24 != 0) {
        Unk_Has53* part = a0->unk_24->unk_44;
        if (part->unk_53 == 0 || part->unk_54 == 0) {
            return false;
        }
    }
    return true;
}

//! DllField:0x0007412C f_DllField_0007412C
extern "C" void f_DllField_0007412C(Unk_At7412C* a0, u32 page, u32 key, u32 on) {
    u8* pane = f_DllField_00001300(a0->unk_98[page].unk_0, key);
    pane[0xB7] = (pane[0xB7] & 0xFE) | on;
}

//! DllField:0x00075FE0 f_DllField_00075FE0
extern "C" bool f_DllField_00075FE0(Unk_At75FE0* a0, u32 id) {
    if (id < 2 && a0->unk_1C0[id] != 0) {
        return true;
    }
    return false;
}

//! DllField:0x0007AFE0 f_DllField_0007AFE0
extern "C" void f_DllField_0007AFE0(Unk_At7AFE0* a0) {
    if (a0->unk_518 && a0->unk_519) {
        reinterpret_cast<Unk_VF4*>(a0->unk_1D0)->vfCC(0);
        return;
    }
    f_DllField_00000330(0, 0, 0);
}

//! DllField:0x0007E99C f_DllField_0007E99C
extern "C" void f_DllField_0007E99C(Unk_At7E99C* a0, u32 id) {
    Unk_LevelRow* row = &a0->unk_13C[id];
    row->unk_78 = 0;
    f_DllField_00000AC0(row);
}

//! DllField:0x0007F470 f_DllField_0007F470
extern "C" void f_DllField_0007F470(void* a0) {
    u32 place[12];
    f_DllField_000915C8(place);
    f_DllField_00086780(a0, place, 0);
}

//! DllField:0x00087218 f_DllField_00087218
extern "C" void f_DllField_00087218(Unk_At87218* a0, u32 value) {
    a0->unk_E4 = value;
    if (value != 0) {
        a0->unk_BC = a0->unk_B0;
        f_DllField_00089264(a0);
    }
}

//! DllField:0x000874A4 f_DllField_000874A4
extern "C" u32 f_DllField_000874A4(Unk_At874A4* a0) {
    if (a0->unk_44 == 0) {
        f_DllField_00000330(0, 0, 0);
    }
    return a0->unk_44;
}

//! DllField:0x00088CCC f_DllField_00088CCC
extern "C" void f_DllField_00088CCC(Unk_At88CCC* a0, u32 a1, u32 a2) {
    Unk_Part1F4* part = &a0->unk_1F4;
    switch (part->unk_4) {
    case 1:
        break;
    case 2:
        part->unk_C->vf44(a1, a2);
        break;
    }
}

//! DllField:0x0008A3D8 f_DllField_0008A3D8
extern "C" void f_DllField_0008A3D8(Unk_At8A3D8* a0, u32 on) {
    a0->unk_9D = on;
    if (on == 0) {
        if (a0->unk_48 != 0) {
            f_DllField_0006C998(a0->unk_48);
        }
        a0->unk_B0 = 0;
        a0->unk_B4 = 0;
        a0->unk_B8 = 0;
    }
}

//! DllField:0x0008B6E8 f_DllField_0008B6E8
extern "C" void f_DllField_0008B6E8(Unk_At8B6E8* a0, void* a1, u32 a2) {
    if (a1 == 0) {
        f_DllField_00000330(0, 0, 0);
        return;
    }
    if (a0->unk_4 != 0) {
        a0->unk_4->vf14(a1, a2);
    }
}

//! DllField:0x00092434 f_DllField_00092434
extern "C" void f_DllField_00092434(Unk_At92434* a0) {
    if (a0->unk_24 != 0 && a0->unk_24->unk_4 != 0 && a0->unk_24->unk_4->unk_10 != 0) {
        f_DllField_00003B18(a0->unk_24->unk_4->unk_10);
    }
}

//! DllField:0x000934C8 f_DllField_000934C8
extern "C" bool f_DllField_000934C8(Unk_At934C8* a0) {
    if (a0->unk_14 == 0 && f_DllField_000047A0(a0->unk_0)) {
        return true;
    }
    return false;
}

//! DllField:0x00095504 ScrCmd_GetTrainerObjCode
extern "C" u32 ScrCmd_GetTrainerObjCode(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Sub64* part = f_DllField_00001048()->unk_C->unk_64;
    if (part->unk_AF0) {
        return f_DllField_00003700(part);
    }
    return f_DllField_00003708(part, id);
}

//! DllField:0x00095E70 ScrCmd_BattleHouse_WaitSetupDressUpModel
extern "C" s32 ScrCmd_BattleHouse_WaitSetupDressUpModel() {
    s32 on = 0;
    if (f_DllField_00003798(f_DllField_00001048()->unk_C->unk_64)) {
        on = 1;
    }
    return on;
}

//! DllField:0x00095EE4 ScrCmd_SetRank
extern "C" s32 ScrCmd_SetRank(Unk_Script* script, const s32* args) {
    u16 on = args[1];
    f_DllField_000037B0(f_DllField_00001048()->unk_C->unk_64, on != 0);
    return 0;
}

//! DllField:0x0009651C ScrCmd_IECreate
extern "C" s32 ScrCmd_IECreate(Unk_Script* script, const s32* args) {
    f_DllField_00003830(f_DllField_00001048()->unk_14, static_cast<u16>(args[1]), static_cast<u16>(args[2]));
    return 0;
}

//! DllField:0x000965AC f_DllField_000965AC
extern "C" void f_DllField_000965AC(Unk_At96B70* a0) {
    u8* data = a0->unk_8->unk_0 + 0x15394;
    f_DllField_000022A8(data, static_cast<u8>(*f_DllField_00003850(a0->unk_C, a0->unk_10)));
}

//! DllField:0x00096B70 f_DllField_00096B70
extern "C" void f_DllField_00096B70(Unk_At96B70* a0) {
    u32* kind = f_DllField_00003868(a0->unk_C, a0->unk_10);
    if (*kind <= 5) {
        f_DllField_00003870(a0->unk_8->unk_1EC, *kind);
    }
}

//! DllField:0x0009F5EC f_DllField_0009F5EC
extern "C" void f_DllField_0009F5EC(Unk_At9F5EC* a0) {
    f_DllField_000040E0(a0->unk_30);
    f_DllField_000040E8(a0->unk_30->unk_64);
}

//! DllField:0x0009F7B4 f_DllField_0009F7B4
extern "C" void f_DllField_0009F7B4(Unk_At9F7B4* a0) {
    a0->unk_AB0 = a0->unk_AA4;
    a0->unk_ABA = true;
}

//! DllField:0x000A1B94 f_DllField_000A1B94
extern "C" bool f_DllField_000A1B94(u32 kind) {
    switch (kind) {
    case 1:
    case 0x11:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x20:
        return true;
    }
    return false;
}

//! DllField:0x000A1BCC f_DllField_000A1BCC
extern "C" bool f_DllField_000A1BCC(u32 kind) {
    switch (kind) {
    case 3:
    case 0xE:
    case 0x1B:
    case 0x1F:
    case 0x22:
        return true;
    }
    return false;
}

//! DllField:0x000A76F0 f_DllField_000A76F0
extern "C" void f_DllField_000A76F0(void* a0, Unk_AtA76F0* a1, u32 kind) {
    a1->unk_0 = kind;
    f_DllField_00001D20(kind, a1->unk_8);
    a1->unk_14 = 1.0f;
    a1->unk_18 = false;
    a1->unk_19 = false;
}

//! DllField:0x000A9100 f_DllField_000A9100
extern "C" u32 f_DllField_000A9100(void* a0, u32 kind) {
    switch (kind) {
    case 0:
    case 1:
    case 2:
    case 3:
        f_DllField_0007444C(a0, kind);
        return 0;
    }
    return 0;
}

//! DllField:0x000AC440 f_DllField_000AC440
extern "C" void f_DllField_000AC440(Unk_AtA8170* a0) {
    f_DllField_00074630(a0->unk_10, 1, 1, 1);
    f_DllField_00001280(a0->unk_10->unk_A8, 0);
}

//! DllField:0x000AE4CC f_DllField_000AE4CC
extern "C" u32 f_DllField_000AE4CC(Unk_AtAE4CC* a0) {
    f_DllField_00004FB8(a0->unk_4C);
    if (a0->unk_50 == 1) {
        f_DllField_00004FC0(a0->unk_4C);
    }
    return 0;
}

//! DllField:0x000B1584 f_DllField_000B1584
extern "C" bool f_DllField_000B1584(Unk_At6A8D8* a0) {
    if (a0->unk_5D6) {
        return false;
    }
    if (a0->unk_5CC != 0) {
        f_DllField_0007120C(a0->unk_5CC, 1);
    }
    a0->unk_5D6 = true;
    return true;
}

//! DllField:0x000B2F48 f_DllField_000B2F48
extern "C" void f_DllField_000B2F48(Unk_AtB2F48* a0) {
    if (a0->unk_430 != 0) {
        delete a0->unk_430;
        a0->unk_430 = 0;
    }
}

//! DllField:0x000CE374 f_DllField_000CE374
extern "C" void f_DllField_000CE374(Unk_AtCE374* a0, u32 on) {
    if (on == 0 && a0->unk_48 != 0) {
        f_DllField_0006B65C(a0->unk_48);
    }
    a0->unk_A6 = on;
}

//! DllField:0x000D09F4 f_DllField_000D09F4
extern "C" void f_DllField_000D09F4(Unk_AtD09F4* a0) {
    if (a0->unk_54 != 0 && a0->unk_54->unk_110 != 0) {
        f_DllField_000057F0(a0->unk_54->unk_110);
    }
}

//! DllField:0x000DD750 f_DllField_000DD750 set=fpreg
extern "C" void f_DllField_000DD750(void* a0, Unk_AtDD750* a1) {
    Unk_Person* person = a1->unk_0;
    f_DllField_00000BD0(person);
    a1->unk_10 = f_DllField_00090648(person->unk_8B4->unk_36C0, 0x1B, person);
}

//! DllField:0x000DD7B8 f_DllField_000DD7B8 set=fpreg
extern "C" void f_DllField_000DD7B8(void* a0, Unk_AtDD750* a1) {
    Unk_Person* person = a1->unk_0;
    f_DllField_00000BD0(person);
    a1->unk_10 = f_DllField_00090648(person->unk_8B4->unk_36C0, 0x1B, person);
}

//! DllField:0x000DDDA4 f_DllField_000DDDA4
extern "C" void f_DllField_000DDDA4(Unk_V10* a0, void* a1) {
    a0->vf10(a1);
}

//! DllField:0x000DEE74 f_DllField_000DEE74
extern "C" bool f_DllField_000DEE74(void* a0, void** a1, Unk_Vec* out) {
    f_DllField_00000D10(*a1, out);
    out->x = -out->x;
    out->z = -out->z;
    return true;
}

//! DllField:0x000E062C f_DllField_000E062C
extern "C" bool f_DllField_000E062C(void* a0, void* a1, u32 a2, void* person) {
    return f_DllField_00003908(f_DllField_00000BE8(person)) == 3;
}

//! DllField:0x000E1724 f_DllField_000E1724
extern "C" bool f_DllField_000E1724(void* a0, void* a1, u32 a2, void* person) {
    return f_DllField_00003908(f_DllField_00000BE8(person)) == 3;
}

//! DllField:0x000E203C f_DllField_000E203C
extern "C" void f_DllField_000E203C(void* a0, Unk_AtE203C* a1) {
    u16* wait = &a1->unk_C;
    *wait = f_DllField_00003308(a1->unk_0->unk_8B4->unk_4->unk_0 + 0x20400) ? f_DllField_00000BF8(0xB4) : 0;
}

//! DllField:0x000E2368 f_DllField_000E2368
extern "C" f32 f_DllField_000E2368() {
    return 0.1f;
}

//! DllField:0x000E2DA0 f_DllField_000E2DA0
extern "C" f32 f_DllField_000E2DA0() {
    return 0.1666f;
}

//! DllField:0x000E2EF8 f_DllField_000E2EF8
extern "C" f32 f_DllField_000E2EF8() {
    return 0.1666f;
}

//! DllField:0x000E35C0 f_DllField_000E35C0
extern "C" bool f_DllField_000E35C0(void* a0, Unk_AtE35C0* a1) {
    if (a1->unk_5 || f_DllField_00005AB0(a1->unk_0)) {
        return true;
    }
    return false;
}

//! DllField:0x000E527C f_DllField_000E527C
extern "C" u32 f_DllField_000E527C() {
    f_DllField_00000330(0, 0, 0);
    return 0xC;
}

//! DllField:0x000E5E1C f_DllField_000E5E1C
extern "C" void* f_DllField_000E5E1C(Unk_AtE5E1C* a0) {
    if (a0->unk_8 == 0) {
        f_DllField_00000330(0, 0, 0);
        return a0->unk_4;
    }
    return a0->unk_8;
}

//! DllField:0x000E655C f_DllField_000E655C
extern "C" void f_DllField_000E655C(Unk_AtE655C* a0, Unk_Words3* out) {
    *out = *reinterpret_cast<Unk_Words3*>(f_DllField_00000BE0(a0->unk_C) + 0x20);
}
