#include "types.h"

// Pages that fill in what the next page is asked for. Names are guesses.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

class Unk_Vt8b;
struct Unk_PaneB7;
struct Unk_At74310;
struct Unk_Hold142288;
struct Unk_Tint;
struct Unk_Row3;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_00000278(u32 a0);
void* f_DllField_000005C8(void* a0);
void* f_DllField_000005E8(void* a0, void* a1);
void f_DllField_00000810(u32 a0);
void f_DllField_00000880(void* a0);
Unk_Vt8b* f_DllField_00003A80(void* a0, const void* a1);
void f_DllField_00003A88(void* a0, u32 a1);
Unk_Vt8b* f_DllField_00003A98(void* a0, const void* a1);
u32 f_DllField_00003C70(void* a0);
u32 f_DllField_00003CB8(void* a0);
Unk_Vt8b* f_DllField_00003CC0(void* a0, const void* a1);
void* f_DllField_00003D60();
u32 f_DllField_00003D68(void* a0);
u32 f_DllField_00003D70(void* a0);
u32 f_DllField_00005460(void* a0);
void f_DllField_000054E8(void* a0, u32 a1);
void f_DllField_000054F8(void* a0, u32 a1);
void f_DllField_00005570(void* a0, u32 a1);
u32 f_DllField_0006F4BC(void* a0);
u32 f_DllField_0006F574(void* a0);
u32 f_DllField_00070880(void* a0);
void f_DllField_000708C4(void* a0, void* a1);
}

extern const u32 data_DllField_000FB6AC[4];
extern const u32 data_DllField_000FBEB0[3];
extern const u8 data_DllField_00141F38[8];
extern const u8 data_DllField_000F39AC[0x31];
extern const u32 data_DllField_000FD520[4][10];
extern const u32 data_DllField_000FD4A8[4][10];
extern Unk_Hold142288 data_DllField_00142288;
extern const u32 data_DllField_000FA530[12];
extern const u32 data_DllField_000FA01C[2];
extern const u32 data_DllField_000FAD94[2];
extern const u32 data_DllField_000F325C[5];
extern const u32 data_DllField_000FAB48[4];
extern const u32 data_DllField_000FBB04[2];
extern const u32 data_DllField_000FA954[7];
extern const u32 data_DllField_000FA7B8[7];
extern const Unk_Row3 data_DllField_000FBBD8[5];

extern "C" void* memset(void*, int, unsigned int);

class Unk_Freed {
public:
    virtual ~Unk_Freed();
    void operator delete(void*);
};

class Unk_Vt8b {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf8(void* a1);
};

struct Unk_PaneB7 {
    u8 pad_0[0xB7];
    u8 unk_B7_0 : 1;
    u8 unk_B7_1 : 7;
};

struct Unk_At74310 {
    u8 pad_0[0x10];
    void* unk_10;
};

extern "C" const u32 data_DllField_000FB6AC[4];

extern "C" const u32 data_DllField_000FBEB0[3];

struct Unk_Ask58 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u8 pad_1C[0x2C];
    void* unk_48;
    u8 pad_4C[0x8];
    u8 unk_54;
};

struct Unk_AtC42A8 {
    u8 pad_0[0x1C];
    void* unk_1C;
    Unk_Vt8b* unk_20;
    u8 pad_24[0x4];
    Unk_Ask58* unk_28;
    u32 unk_2C;
    u8 pad_30[0x28];
    void* unk_58;
    u8 pad_5C[0x4];
    u32 unk_60;
    u32 unk_64;
    u8 pad_68[0x18];
    u32 unk_80;
    u8 pad_84[0x14];
    u8 unk_98;
};

struct Unk_Page {
    u8 pad_0[0x1C];
    void* unk_1C;
    Unk_Vt8b* unk_20;
    u8 pad_24[0x4];
    Unk_Ask58* unk_28;
    u32 unk_2C;
    u8 pad_30[0x20];
    u8 unk_50;
    u8 unk_51;
    u8 pad_52[0xA];
    u32 unk_5C;
    u32 unk_60;
    u8 pad_64[0x18];
    void* unk_7C;
    u8 pad_80[0x24];
    u32 unk_A4;
    u8 pad_A8[0x5];
    u8 unk_AD;
    u8 unk_AE;
};

extern "C" const u8 data_DllField_00141F38[8];

extern "C" const u8 data_DllField_000F39AC[0x31];

extern "C" const u32 data_DllField_000FD520[4][10];

extern "C" const u32 data_DllField_000FD4A8[4][10];

struct Unk_Sv0 {
    u8* unk_0;
};

struct Unk_Gm1C {
    u8 pad_0[0x1C];
    Unk_Sv0* unk_1C;
};

struct Unk_AtC1090 {
    u8 pad_0[0x18];
    Unk_Gm1C* unk_18;
    void* unk_1C;
    Unk_Vt8b* unk_20;
    void* unk_24;
    Unk_Ask58* unk_28;
    u32 unk_2C;
    u8 pad_30[0x24];
    u32 unk_54;
    u8 pad_58[0x8];
    u8 unk_60;
    u8 pad_61[0xB];
    u32 unk_6C;
    u32 unk_70;
    u8 pad_74[0x5C];
    Unk_Vt8b* unk_D0;
};

struct Unk_Work80 {
    void* unk_0;
    u8 pad_4[0x18];
    Unk_Freed* unk_1C[6];
    void* unk_34[6];
    u8 pad_4C[0x18];
    void* unk_64[6];
    void* unk_7C;
    u8 unk_80;
};

struct Unk_Hold142288 {
    u32 unk_0;
    Unk_Work80* unk_4;
};

extern "C" Unk_Hold142288 data_DllField_00142288;

extern "C" void* memset(void* place, int value, unsigned int size);

struct Unk_Param18 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    bool unk_10;
    bool unk_11;
    u8 pad_12[6];
};

struct Unk_Param1C {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
};

struct Unk_Param58 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 pad_10[0x38];
    void* unk_48;
    u8 pad_4C[8];
    bool unk_54;
    u8 pad_55[3];
};

static void AskC(Unk_Page* a0, u32 kind) {
    Unk_Param1C* ask = reinterpret_cast<Unk_Param1C*>(a0->unk_28);
    memset(ask, 0, sizeof(Unk_Param1C));
    ask->unk_0 = a0->unk_2C;
    ask->unk_4 = a0->unk_5C;
    ask->unk_8 = a0->unk_60;
    ask->unk_C = kind;
    a0->unk_20 = f_DllField_00003A98(a0->unk_1C, ask);
    a0->unk_20->vf8(a0->unk_1C);
}

static void SetKind(Unk_Param1C* ask, u32 kind) {
    ask->unk_C = kind;
}

struct Unk_Tint {
    u8 pad_0[0x14];
    struct {
        u32 r : 8;
        u32 g : 8;
        u32 b : 8;
        u32 a : 8;
    } unk_14;
};

extern "C" const u32 data_DllField_000FA530[12];

extern "C" const u32 data_DllField_000FA01C[2];

extern "C" const u32 data_DllField_000FAD94[2];

extern "C" const u32 data_DllField_000F325C[5];

extern "C" const u32 data_DllField_000FAB48[4];

extern "C" const u32 data_DllField_000FBB04[2];

extern "C" const u32 data_DllField_000FA954[7];

extern "C" const u32 data_DllField_000FA7B8[7];

struct Unk_Row3 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

extern "C" const Unk_Row3 data_DllField_000FBBD8[5];

//! DllField:0x000BE20C f_DllField_000BE20C
extern "C" u32 f_DllField_000BE20C(Unk_Page* a0) {
    bool pressed = f_DllField_00003D70(f_DllField_00003D60()) != 0;
    u32 wait = 10;
    if (pressed || f_DllField_00003D68(f_DllField_00003D60())) {
        f_DllField_000054F8(f_DllField_00003D60(), 0);
        a0->unk_A4 = wait;
        return 12;
    }
    if (f_DllField_00070880(a0)) {
        if (a0->unk_AD == 0) {
            return 8;
        }
        f_DllField_000054E8(a0->unk_7C, 0xBB);
        f_DllField_00005570(a0->unk_7C, 0);
        return 11;
    }
    a0->unk_7C = 0;
    f_DllField_000708C4(a0, &a0->unk_20);
    a0->unk_7C = 0;
    AskC(a0, 0xB9);
    return 9;
}

//! DllField:0x000C1090 f_DllField_000C1090
extern "C" u32 f_DllField_000C1090(Unk_AtC1090* a0) {
    if (!f_DllField_00003CB8(a0->unk_18->unk_1C->unk_0 + 0x14F68)) {
        Unk_Param18* ask = reinterpret_cast<Unk_Param18*>(a0->unk_28);
        memset(ask, 0, sizeof(Unk_Param18));
        ask->unk_0 = a0->unk_2C;
        ask->unk_11 = false;
        ask->unk_4 = reinterpret_cast<u32>(f_DllField_00000278(0xED));
        ask->unk_8 = reinterpret_cast<u32>(f_DllField_00000278(0xEE));
        a0->unk_20 = f_DllField_00003CC0(a0->unk_1C, ask);
        a0->unk_20->vf8(a0->unk_1C);
        return 10;
    }
    Unk_Param58* ask = reinterpret_cast<Unk_Param58*>(a0->unk_28);
    memset(ask, 0, sizeof(Unk_Param58));
    ask->unk_C = a0->unk_60 == 4 ? 3 : 1;
    ask->unk_0 = a0->unk_2C;
    ask->unk_4 = a0->unk_6C;
    ask->unk_8 = a0->unk_70;
    ask->unk_48 = &a0->unk_54;
    ask->unk_54 = 1;
    a0->unk_20 = a0->unk_D0 = f_DllField_00003A80(a0->unk_1C, ask);
    a0->unk_20->vf8(a0->unk_1C);
    f_DllField_00003A88(a0->unk_24, 1);
    return 2;
}

//! DllField:0x000C42A8 f_DllField_000C42A8 set=fpreg
extern "C" u32 f_DllField_000C42A8(Unk_AtC42A8* a0) {
    if (f_DllField_00070880(a0)) {
        return 1;
    }
    Unk_Ask58* was = a0->unk_28;
    void* member = f_DllField_000005E8(a0->unk_58, &a0->unk_80);
    if (member == 0) {
        f_DllField_00000330(0, 0, 0);
        return 10;
    }
    if (was->unk_54) {
        a0->unk_98 = 0;
        if (f_DllField_00005460(f_DllField_000005C8(a0->unk_58)) && f_DllField_00003C70(member)) {
            Unk_Param1C* ask = reinterpret_cast<Unk_Param1C*>(a0->unk_28);
            memset(ask, 0, sizeof(Unk_Param1C));
            ask->unk_0 = a0->unk_2C;
            ask->unk_4 = a0->unk_60;
            ask->unk_8 = a0->unk_64;
            SetKind(ask, 0x150);
            f_DllField_00000810(1);
            a0->unk_20 = f_DllField_00003A98(a0->unk_1C, ask);
            a0->unk_20->vf8(a0->unk_1C);
            return 2;
        }
        return f_DllField_0006F574(a0);
    }
    void* other = f_DllField_000005E8(a0->unk_58, &a0->unk_80);
    if (other != 0) {
        f_DllField_00000880(other);
    }
    return f_DllField_0006F4BC(a0) ? 0 : 9;
}
