#include "types.h"

// The start of a few pages and the asks they send (names are guesses).
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_Map7C;
struct Unk_Place38;
struct Unk_Key16;
struct Unk_Pair;
struct Unk_KeyC;
struct Unk_Load28;
struct Unk_Data5278;
struct Unk_Pane28;
struct Unk_Row24f;
struct Unk_Row18f;
struct Unk_Ways;
struct Unk_HasB4;
class Unk_Open8;
struct Unk_Ask38;
struct Unk_Ask58;
struct Unk_Spot2C;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000005E8(void* a0, const Unk_Key16& a1);
void f_DllField_00001FE0(void* a0, void* a1, u32 a2, Unk_Pair a3);
void f_DllField_000020F0(void* a0, void* a1, u32 a2, Unk_Pair a3);
void f_DllField_00002158(void* a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_000021D0(void* a0, void* a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00003BA8(void* a0, u32 a1);
void f_DllField_00003BB0(void* a0, u32 a1);
u32 f_DllField_00003C70(void* a0);
u32 f_DllField_00003CA8(void* a0);
Unk_Open8* f_DllField_00005160(void* a0, void* a1);
void f_DllField_00005C10(void* a0, void* a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00005C18(void* a0, void* a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00005C20(void* a0, void* a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00005C28(void* a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_00005C30(void* a0, void* a1, u32 a2, Unk_Pair a3);
void f_DllField_00005C38(void* a0, void* a1, u32 a2, Unk_Pair a3);
void f_DllField_00005C40(void* a0, void* a1, u32 a2, Unk_Pair a3);
void f_DllField_00005C48(void* a0, void* a1, u32 a2, Unk_Pair a3);
void f_DllField_00005C50(void* a0, void* a1, u32 a2, Unk_Pair a3);
void f_DllField_00005C58(void* a0, void* a1, u32 a2, Unk_Pair a3);
void f_DllField_00005C60(void* a0, void* a1, u32 a2, Unk_Pair a3);
void f_DllField_00005C68(void* a0, void* a1, u32 a2, Unk_Pair a3);
void f_DllField_00070CA8(void* a0, void* a1, u32 a2, u32 a3, u32 a4);
}

extern const Unk_Row24f data_DllField_000F9630[];
extern const Unk_Ways data_DllField_000F36E0;
extern const Unk_Row18f data_DllField_000FCF8C;
extern const u32 data_DllField_000FAB38[4];
extern const s32 data_DllField_000F3760[5];
extern const u32 data_DllField_000F3318[][8];

extern "C" void* memset(void*, int, unsigned int);

class Unk_Named20 {
public:
    virtual Unk_Key16 vf0();
    virtual void vf04();
    virtual u32 vf8();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual u32 vf20(const Unk_Key16* a1, u32 a2);
};

class Unk_Vt108 {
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
    virtual u32 vfC8(u32 a1);
    virtual void vfCC(u32 a1, f32 a2);
    virtual f32 vfD0(u32 a1);
    virtual void vfD4(u32 a1, f32 a2);
    virtual f32 vfD8(u32 a1);
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual f32 vfE8(u32 a1);
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual u32 vfF8(u32 a1);
    virtual u32 vfFC(u32 a1);
    virtual void vf100(u32 a1, u32 a2);
    virtual void vf104();
    virtual void vf108(void* a1, void* a2, u32 a3, u32 a4, s32 a5, u32 a6);
};

struct Unk_Map7C {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_Place38 {
    u32 unk_0[14];
};

struct Unk_Key16 {
    u32 unk_0;
    unsigned long long unk_8;
};

struct Unk_Pair {
    u32 unk_0;
    f32 unk_4;
};

struct Unk_KeyC {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_Load28 {
    u8 unk_0;
    u32 unk_4;
    u32 unk_8;
    u8 unk_C;
    void* unk_10;
    void* unk_14;
    void* unk_18;
    u32 unk_1C;
    void* unk_20;
    u32 unk_24;

    Unk_Load28() : unk_0(16), unk_4(0), unk_8(0), unk_C(0), unk_10(0), unk_14(0), unk_18(0), unk_1C(0), unk_20(0), unk_24(0) {}
};

struct Unk_Data5278 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_Pane28 {
    u8 pad_0[0x28];
    Vec3 unk_28;
    u8 pad_34[0x83];
    u8 unk_B7;
};

extern "C" const Unk_Row24f data_DllField_000F9630[];
extern "C" const Unk_Ways data_DllField_000F36E0;
extern "C" const s32 data_DllField_000F3760[5];
extern "C" const Unk_Row18f data_DllField_000FCF8C;
extern "C" const u32 data_DllField_000FAB38[4];

struct Unk_Row24f {
    u32 unk_0;
    f32 unk_4;
    f32 unk_8;
    u32 unk_C;
    f32 unk_10;
    u32 unk_14;
    u32 unk_18;
    f32 unk_1C;
    u32 unk_20;
};

struct Unk_Row18f {
    f32 unk_0;
    u8 pad_4[0x10];
    s32 unk_14;
};

struct Unk_At92130 {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0xC];
    u8 unk_1C;
    u8 pad_1D[0xF];
    Unk_Vt108* unk_2C;
    void* unk_30[16];
    u8 unk_70[16];
};

struct Unk_AtE8094 {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_InfoE8 {
    u8 pad_0[0x8];
    u32 unk_8;
    u8 pad_C[0xD];
    u8 unk_19;
};

struct Unk_Ways {
    s32 unk_0[4][2][2];
    s32 unk_40[16];
    s32 unk_80[5];
};

struct Unk_In4C {
    u8 pad_0[0x30];
    u32 unk_30;
    u8 pad_34[0x18];
    f32 unk_4C;
};

struct Unk_HasB4 {
    u8 pad_0[0x30];
    f32 unk_30[7];
    f32 unk_4C;
    u8 pad_50[0x64];
    Unk_In4C* unk_B4;
};

struct Unk_WorkN {
    u8* unk_0;
    u8 pad_4[0x20];
    u32 unk_24;
    u8 pad_28[0x170];
    u32 unk_198;
    Unk_Named20* unk_19C;
    Unk_Named20* unk_1A0;
};

struct Unk_InfoN {
    u8 pad_0[0x1C];
    Unk_WorkN* unk_1C;
    u8 pad_20[0x18];
    void* unk_38;
    u8 pad_3C[0x4];
    u32 unk_40;
};

class Unk_Open8 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf8(void* a1);
};

struct Unk_Ask20 {
    u32 unk_0;
    u32 unk_4;
    void* unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    const void* unk_18;
    u32 unk_1C;
};

struct Unk_Ask38 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    Unk_Key16 unk_18;
    u32 unk_28;
    u8 unk_2C;
    u8 unk_2D;
    u32 unk_30;
    u8 unk_34;
};

struct Unk_Ask58 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    Unk_Key16 unk_18;
    u8 pad_28[0x14];
    u32 unk_48;
    u32 unk_4C;
    u8 unk_50;
};

struct Unk_AtB4840 {
    u8 pad_0[0x8];
    u32 unk_8;
    u8 pad_C[0x8];
    void* unk_14;
    Unk_InfoN* unk_18;
    void* unk_1C;
    Unk_Open8* unk_20;
    u8 pad_24[0x4];
    Unk_Ask20* unk_28;
    u8 pad_2C[0xC];
    u32 unk_38;
};

struct Unk_AtE7240 {
    u8 pad_0[0xC];
    void* unk_C;
};

extern "C" const u32 data_DllField_000F3318[][8];

struct Unk_Spot2C {
    u16 unk_0;
    f32 unk_4;
    f32 unk_8;
    f32 unk_C;
    f32 unk_10;
    u32 unk_14[6];
};

//! DllField:0x00092130 f_DllField_00092130
extern "C" void f_DllField_00092130(Unk_At92130* a0, u32 a1, f32 a2) {
    if (a1 < 16) {
        if (!a0->unk_70[a1]) {
            return;
        }
        a0->unk_2C->vf108(a0->unk_C, a0->unk_30[a1], 0, a1, -1, 0);
        a0->unk_2C->vfCC(a1, 0.0f);
        a0->unk_2C->vfD4(a1, a2);
        if (a1 <= 2) {
            a0->unk_2C->vf100(1, a1);
        }
        if (a0->unk_1C == 1 && a1 - 10 <= 2) {
            a0->unk_2C->vf100(1, a1);
        }
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}

//! DllField:0x000B4840 f_DllField_000B4840 set=fpreg
extern "C" Unk_AtB4840* f_DllField_000B4840(Unk_AtB4840* a0, void* a1, u32 a2, u32 a3, u32 a4, const Unk_Key16* a5, u32 a6, u32 a7, u32 a8, u32 a9) {
    f_DllField_00070CA8(a0, a1, a2, a3, a9);
    Unk_Ask20* ask = a0->unk_28;
    memset(ask, 0, sizeof(Unk_Ask20));
    ask->unk_C = a2;
    ask->unk_10 = a7;
    ask->unk_14 = a8;
    ask->unk_18 = a5;
    ask->unk_0 = a6;
    ask->unk_4 = a0->unk_18->unk_40;
    ask->unk_8 = a0->unk_18->unk_38;
    a0->unk_20 = f_DllField_00005160(a0->unk_1C, ask);
    a0->unk_20->vf8(a0->unk_1C);
    a0->unk_38 = a4;
    void* member = f_DllField_000005E8(a0->unk_18->unk_38, *a5);
    if (member != 0) {
        f_DllField_00003BA8(a0->unk_14, 2);
        f_DllField_00003BB0(a0->unk_14, 2);
        if (f_DllField_00003C70(member)) {
            f_DllField_00003BA8(a0->unk_14, 3);
        f_DllField_00003BB0(a0->unk_14, 3);
        } else if (f_DllField_00003CA8(member)) {
            f_DllField_00003BA8(a0->unk_14, 4);
        f_DllField_00003BB0(a0->unk_14, 4);
        } else {
            f_DllField_00003BA8(a0->unk_14, 5);
        f_DllField_00003BB0(a0->unk_14, 5);
        }
    }
    return a0;
}

//! DllField:0x000E7240 f_DllField_000E7240 set=fpreg
extern "C" void f_DllField_000E7240(Unk_AtE7240* a0, u32 a1, Unk_InfoE8* a2, u32 a3, u32 a4, u32 a5) {
    switch (a1) {
    case 0:
        break;
    case 1:
        f_DllField_00005C10(a0->unk_C, &a2->unk_8, a3, a4, a5);
        break;
    case 2:
        f_DllField_00002158(a0->unk_C, &a2->unk_8, a3, a4, a5, 1);
        break;
    case 3:
        f_DllField_00005C18(a0->unk_C, &a2->unk_8, a3, a4, a5);
        break;
    case 4:
        f_DllField_00005C20(a0->unk_C, &a2->unk_8, a3, a4, a5);
        break;
    case 5:
        f_DllField_00000330(0, 0, 0);
        f_DllField_00005C28(a0->unk_C, &a2->unk_8, a3, a4, a5, 1);
        break;
    case 10:
        f_DllField_000021D0(a0->unk_C, &a2->unk_8, a3, a4, a5);
        break;
    }
}

//! DllField:0x000E8094 f_DllField_000E8094 set=fpreg
extern "C" void f_DllField_000E8094(Unk_AtE8094* a0, u32 a1, Unk_InfoE8* a2, u32 a3, Unk_Pair a4) {
    if (!a2->unk_19) {
        switch (a1) {
        case 1:
            f_DllField_00005C30(a0->unk_C, &a2->unk_8, a3, a4);
            break;
        case 2:
            f_DllField_000020F0(a0->unk_C, &a2->unk_8, a3, a4);
            break;
        case 3:
            f_DllField_00005C38(a0->unk_C, &a2->unk_8, a3, a4);
            break;
        case 4:
            f_DllField_00005C40(a0->unk_C, &a2->unk_8, a3, a4);
            break;
        case 5:
            f_DllField_00005C48(a0->unk_C, &a2->unk_8, a3, a4);
            break;
        }
    } else {
        switch (a1) {
        case 1:
            f_DllField_00005C50(a0->unk_C, &a2->unk_8, a3, a4);
            break;
        case 2:
            f_DllField_00001FE0(a0->unk_C, &a2->unk_8, a3, a4);
            break;
        case 3:
            f_DllField_00005C58(a0->unk_C, &a2->unk_8, a3, a4);
            break;
        case 4:
            f_DllField_00005C60(a0->unk_C, &a2->unk_8, a3, a4);
            break;
        case 5:
            f_DllField_00005C68(a0->unk_C, &a2->unk_8, a3, a4);
            break;
        }
    }
}
