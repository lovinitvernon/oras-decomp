#include "types.h"

// Which row a page shows and how long it stays (names are guesses).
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
void* f_DllField_00000340(void* a0, u32 a1);
void* f_DllField_000005E8(void* a0, const Unk_Key16& a1);
void* f_DllField_00000660();
void f_DllField_00000808(void* a0);
u32 f_DllField_00000850(void* a0, u32 a1, u32 a2, u32 a3, Unk_Pair a4);
u32 f_DllField_00003C70(void* a0);
Unk_Open8* f_DllField_00003C78(void* a0, Unk_Ask38* a1);
u32 f_DllField_00003CA8(void* a0);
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

struct Unk_AtBF8D4 {
    u8 pad_0[0x8];
    u32 unk_8;
    u8 pad_C[0x8];
    void* unk_14;
    Unk_InfoN* unk_18;
    void* unk_1C;
    Unk_Open8* unk_20;
    u8 pad_24[0x4];
    Unk_Ask38* unk_28;
    u32 unk_2C;
    u8 pad_30[0x8];
    u8 unk_38;
    u8 pad_39[0x7];
    Unk_Key16 unk_40;
    void* unk_50;
    u32 unk_54;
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

//! DllField:0x000126CC f_DllField_000126CC set=fpreg
extern "C" void f_DllField_000126CC(void* a0) {
    void* list = f_DllField_00000340(a0, 0);
    const Unk_Row18f& row = data_DllField_000FCF8C;
    f32 time = row.unk_0;
    if (row.unk_14 != -1) {
        Unk_Pair pair;
        pair.unk_0 = 0x30;
        pair.unk_4 = time;
        u32 first = f_DllField_00000850(list, 7, 3, 1, pair);
        u32 second = f_DllField_00000850(list, 8, 1, 1, pair);
        u32 third = f_DllField_00000850(list, 9, 6, 1, pair);
        u32 fourth = f_DllField_00000850(list, 10, 0, 1, pair);
        u32 fifth = f_DllField_00000850(list, 11, 2, 1, pair);
        if (!(first == 1 && second == 1 && third == 1 && fourth == 1 && fifth == 1)) {
            f_DllField_00000330(0, 0, 0);
        }
    }
}

//! DllField:0x000BF8D4 f_DllField_000BF8D4 set=fpreg
extern "C" Unk_AtBF8D4* f_DllField_000BF8D4(Unk_AtBF8D4* a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5, u8 a6, const Unk_Key16* a7, u32 a8, u32 a9, u32 a10) {
    f_DllField_00070CA8(a0, a1, a2, a3, a10);
    a0->unk_54 = a5;
    Unk_Ask38* ask = a0->unk_28;
    memset(ask, 0, sizeof(Unk_Ask38));
    a0->unk_50 = f_DllField_000005E8(f_DllField_00000660(), *a7);
    if (a0->unk_50 != 0) {
        ask->unk_4 = a0->unk_2C;
        ask->unk_8 = a8;
        ask->unk_C = a9;
        ask->unk_18 = *a7;
        ask->unk_10 = 5;
        ask->unk_0 = a4;
        ask->unk_2C = 0;
        ask->unk_2D = 0;
        ask->unk_34 = a6;
        ask->unk_30 = a0->unk_18->unk_40;
        if (f_DllField_00003C70(a0->unk_50)) {
            ask->unk_28 = 0x42;
        } else {
            ask->unk_28 = f_DllField_00003CA8(a0->unk_50) ? 0x43 : 0x44;
        }
        a0->unk_20 = f_DllField_00003C78(a0->unk_1C, ask);
        a0->unk_20->vf8(a0->unk_1C);
        f_DllField_00000808(&a0->unk_8);
        a0->unk_38 = a6;
        a0->unk_40 = *a7;
    }
    return a0;
}
