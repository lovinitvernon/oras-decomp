#include "types.h"

// Pages that ask for another page, and steps of parts of the field module. Names are guesses, but ScrCmd_ ones are the game's.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.
#include "Unk_Vector3.h"

class Unk_Vt8b;
struct Unk_RowB;
struct Unk_PaneB7;
struct Unk_At74310;
struct Unk_Game1048;
struct Unk_Hold142288;
struct Unk_Tint;
struct Unk_Row3;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000240(void* a0);
void f_DllField_000002D8(void* a0);
void f_DllField_00000530(void* a0);
void f_DllField_00000568(u32 a0, u32 a1, u32 a2, u32 a3);
void* f_DllField_000005C8(void* a0);
void* f_DllField_000005E8(void* a0, void* a1);
void* f_DllField_000005F8();
u32 f_DllField_00000600(void* a0);
void f_DllField_00000810(u32 a0);
void f_DllField_00000970(void* a0, void* a1, u32 a2);
void f_DllField_00000978(void* a0, void* a1, u32 a2);
u32 f_DllField_00000B28(void* a0);
void* f_DllField_00000B30(void* a0, u32 a1);
u32 f_DllField_00000B38(void* a0, u32 a1);
void f_DllField_00000EB8(void* a0, void* a1);
Unk_Game1048* f_DllField_00001048();
void f_DllField_000011B8(void* a0, u32 a1, u32 a2);
void f_DllField_000011C0(void* a0, u32 a1, u32 a2);
void f_DllField_00001280(void* a0, u32 a1);
void f_DllField_000012A0(void* a0);
void* f_DllField_000012A8(void* a0, u32 a1);
void f_DllField_000012B0(void* a0, void* a1, s32 a2);
Unk_PaneB7* f_DllField_00001300(void* a0, u32 a1);
u32 f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_00001998(void* a0, void* a1);
u32 f_DllField_000025B8(void* a0);
u32 f_DllField_00002610(void* a0);
u32 f_DllField_00002618(void* a0);
void f_DllField_000031F8(void* a0, void* a1, u32 a2);
void f_DllField_00003990(void* a0, u32 a1);
Unk_RowB* f_DllField_00003A68(void* a0);
Unk_Vt8b* f_DllField_00003A98(void* a0, const void* a1);
void f_DllField_00003AF0(void* a0, u32 a1);
Unk_Vt8b* f_DllField_00003BA0(void* a0, const void* a1);
u32 f_DllField_00003C70(void* a0);
void* f_DllField_00003D60();
u32 f_DllField_00003D68(void* a0);
u32 f_DllField_00003D70(void* a0);
u32 f_DllField_00003E70(void* a0, u32 a1);
void f_DllField_00005138(void* a0);
void f_DllField_00005140(void* a0);
void f_DllField_00005148(u32 a0);
u32 f_DllField_00005460(void* a0);
void f_DllField_0006EA5C(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
u32 f_DllField_0006F11C(void* a0);
void f_DllField_0006F208(void* a0, u32 a1);
u32 f_DllField_0006F284(void* a0);
void f_DllField_0006F3E4(void* a0, void* a1);
u32 f_DllField_00070460(void* a0, u32 a1);
u32 f_DllField_00070880(void* a0);
void f_DllField_000708C4(void* a0, void* a1);
void f_DllField_00071C38(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
void f_DllField_0007412C(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_000881F4(void* a0);
u32 f_DllField_000881FC(void* a0);
u32 f_DllField_00088350(void* a0);
void* f_DllField_0008886C(void* a0);
void f_DllField_0008A42C(void* a0);
void f_DllField_0008B314(void* a0, u32 a1, u32 a2);
void f_DllField_0009F60C(void* a0);
void f_DllField_0009F7B4(void* a0);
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

struct Unk_RowB {
    u16 unk_0;
    u8 pad_2[0xA];
    u8 unk_C;
    u8 unk_D;
    u8 pad_E;
    u8 unk_F;
};

struct Unk_PaneB7 {
    u8 pad_0[0xB7];
    u8 unk_B7_0 : 1;
    u8 unk_B7_1 : 7;
};

static bool IsShown(const Unk_PaneB7* pane) {
    if (pane->unk_B7_0) {
        return true;
    }
    return false;
}

struct Unk_At6EAB8 {
    u8 pad_0[0x98];
    void* unk_98;
    u8 pad_9C[0xB0];
    void* unk_14C;
    u8 pad_150[0x124];
    s32 unk_274;
};

struct Unk_At74310 {
    u8 pad_0[0x10];
    void* unk_10;
};

extern "C" const u32 data_DllField_000FB6AC[4];

struct Unk_S38 {
    u8 pad_0[0x38];
    void* unk_38;
};

struct Unk_S14 {
    u8 pad_0[0x14];
    Unk_S38* unk_14;
};

struct Unk_Ask14 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 pad_10[0x4];
    u8 unk_14;
};

struct Unk_AtB3FAC {
    u8 pad_0[0x1C];
    Unk_S14* unk_1C;
    Unk_Vt8b* unk_20;
    void* unk_24;
    Unk_Ask14* unk_28;
    u32 unk_2C;
    u8 pad_30[0x8];
    u8 unk_38;
    u8 unk_39;
    u8 unk_3A;
    u8 pad_3B[0x1];
    u32 unk_3C;
    u32 unk_40;
};

struct Unk_At1FC9C {
    u8 pad_0[0x18];
    void* unk_18;
    void* unk_1C;
    u8 unk_20;
    u8 unk_21;
};

static void StartText(Unk_At1FC9C* a0, u32 id) {
    void* text = f_DllField_000012A8(a0->unk_18, id);
    if (text != 0) {
        f_DllField_000012B0(text, a0->unk_1C, -1);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}

extern "C" const u32 data_DllField_000FBEB0[3];

struct Unk_AtAF2B8 {
    u8 pad_0[0x98];
    void* unk_98;
    u8 pad_9C[0x68];
    void* unk_104;
    u8 pad_108[0x8];
    void* unk_110;
};

struct Unk_AtAF3F4 {
    u8 pad_0[0x98];
    void* unk_98;
    u8 pad_9C[0x74];
    void* unk_110;
};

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

struct Unk_AtC54D4 {
    u8 pad_0[0x1C];
    void* unk_1C;
    Unk_Vt8b* unk_20;
    u8 pad_24[0x4];
    Unk_Ask58* unk_28;
    u32 unk_2C;
    u8 pad_30[0x2C];
    u8 unk_5C;
    u8 pad_5D[0x7];
    void* unk_64;
    u32 unk_68;
    u32 unk_6C;
    u8 pad_70[0x18];
    u32 unk_88;
    u8 pad_8C[0x34];
    u8 unk_C0;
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

struct Unk_Cls14 {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_Scn48 {
    u8 pad_0[0x1C];
    Unk_Cls14* unk_1C;
    u8 pad_20[0x28];
    void* unk_48;
};

struct Unk_Game1048 {
    u8 pad_0[0xC];
    Unk_Scn48* unk_C;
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

struct Unk_Param10 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u8 unk_C;
    u8 pad_D[3];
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

static void StopPaneB(Unk_At6EAB8* a0, u32 id) {
    if (f_DllField_000016F0(a0->unk_98, id)) {
        f_DllField_00003990(a0->unk_98, id);
    }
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

struct Unk_Entry17C {
    u8 pad_0[8];
    u32 unk_8;
    u32 unk_C;
    u8 pad_10[0x16C];
};

struct Unk_At2FD14 {
    u8 pad_0[0x18];
    u32 unk_18;
    void* unk_1C;
    u32 unk_20;
    u8 pad_24[0x6D];
    u8 unk_91;
    u8 pad_92[0x2];
    u32 unk_94;
    Unk_Freed** unk_98;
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

class Unk_Pt28 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual bool vf8(void* a1);
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};

struct Unk_At7159C {
    u8 pad_0[0x12C];
    u32 unk_12C;
    u8 pad_130[0x4];
    Unk_Pt28* unk_134;
    Unk_Pt28* unk_138;
    Unk_Pt28* unk_13C;
    Unk_Pt28* unk_140;
};

class Unk_V40 {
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
};

class Unk_V30 {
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
    virtual void vf30(u32 a1);
};

struct Unk_Set1F4 {
    u8 pad_0[0x4];
    u8 unk_4;
    u8 pad_5[0x3];
    Unk_V40* unk_8;
    Unk_V30* unk_C;
    void* unk_10;
    Unk_V40* unk_14;
};

struct Unk_At86E64 {
    u8 pad_0[0x1BC];
    void* unk_1BC;
    u8 pad_1C0[0x34];
    Unk_Set1F4 unk_1F4;
    u8 pad_20C[0x9];
    u8 unk_215;
    u8 pad_216[0x3A];
    u8 unk_250;
};

struct Unk_At36770 {
    u8 pad_0[0xB4];
    Unk_Entry17C* unk_B4;
    u32 unk_B8;
};

//! DllField:0x0001FC9C f_DllField_0001FC9C
extern "C" void f_DllField_0001FC9C(Unk_At1FC9C* a0) {
    a0->unk_21 = 0;
    f_DllField_000012A0(a0->unk_18);
    if (a0->unk_20) {
        f_DllField_0008B314(a0, 0x4D, 0);
        f_DllField_0008B314(a0, 0x4E, 1);
        f_DllField_000011B8(a0->unk_18, 2, 1);
        f_DllField_000011C0(a0->unk_18, 0, 0);
        f_DllField_000011C0(a0->unk_18, 1, 0);
        f_DllField_000011C0(a0->unk_18, 2, 1);
        StartText(a0, 0x35);
    } else {
        f_DllField_0008B314(a0, 0x4D, 1);
        f_DllField_0008B314(a0, 0x4E, 0);
        f_DllField_000011B8(a0->unk_18, 0, 1);
        f_DllField_000011C0(a0->unk_18, 0, 1);
        f_DllField_000011C0(a0->unk_18, 1, 0);
        f_DllField_000011C0(a0->unk_18, 2, 0);
        StartText(a0, 0);
    }
    f_DllField_00001280(a0->unk_18, 1);
}

//! DllField:0x0002FD14 f_DllField_0002FD14
extern "C" bool f_DllField_0002FD14(Unk_At2FD14* a0) {
    switch (a0->unk_18) {
    case 0:
        if (!f_DllField_00088350(&a0->unk_20)) {
            break;
        }
        a0->unk_18++;
        break;
    case 1:
        if (a0->unk_91) {
            f_DllField_0009F7B4(a0->unk_1C);
        }
        a0->unk_18++;
    case 2:
        if (!f_DllField_000881FC(&a0->unk_20)) {
            break;
        }
        if (a0->unk_91) {
            f_DllField_0009F60C(a0->unk_1C);
        }
        f_DllField_000881F4(&a0->unk_20);
        a0->unk_18++;
        break;
    case 3:
        f_DllField_0008A42C(&a0->unk_20);
        if (a0->unk_98 != 0) {
            for (u32 i = 0; i < a0->unk_94; i++) {
                if (a0->unk_98[i] != 0) {
                    delete a0->unk_98[i];
                    a0->unk_98[i] = 0;
                }
            }
            if (a0->unk_98 != 0) {
                f_DllField_00000530(a0->unk_98);
                a0->unk_98 = 0;
            }
        }
        return true;
    }
    return false;
}

//! DllField:0x00036770 f_DllField_00036770
extern "C" Unk_Entry17C* f_DllField_00036770(Unk_At36770* a0, u32 a1, u32 a2) {
    for (u32 i = 0; i < a0->unk_B8; i++) {
        if (a0->unk_B4[i].unk_8 == a1 && a0->unk_B4[i].unk_C == a2) {
            return &a0->unk_B4[i];
        }
    }
    return 0;
}

//! DllField:0x0005E9A4 ScrCmd_PokeIconsDelete set=fpreg
extern "C" u32 ScrCmd_PokeIconsDelete() {
    Unk_Scn48* scene = f_DllField_00001048()->unk_C;
    void* view = f_DllField_0008886C(scene->unk_48);
    if (data_DllField_00142288.unk_4 == 0) {
        f_DllField_00000330(0, 0, 0);
    }
    Unk_Work80* work = data_DllField_00142288.unk_4;
    void* team = scene->unk_1C->unk_14;
    u32 count = f_DllField_00000B28(team);
    u32 slot = 0;
    for (u32 i = 0; i < count; i++) {
        if (!f_DllField_00000B38(f_DllField_00000B30(team, i), 2)) {
            if (work->unk_7C != 0) {
                f_DllField_000031F8(work->unk_7C, work->unk_64[slot], 0);
            }
            if (work->unk_1C[slot] != 0) {
                delete work->unk_1C[slot];
                work->unk_1C[slot] = 0;
            }
            if (work->unk_34[slot] != 0) {
                f_DllField_000002D8(work->unk_34[slot]);
                work->unk_34[slot] = 0;
            }
            slot++;
        }
    }
    if (work->unk_80) {
        f_DllField_00001998(view, work->unk_0);
    }
    if (data_DllField_00142288.unk_4 != 0) {
        f_DllField_00000240(data_DllField_00142288.unk_4);
        data_DllField_00142288.unk_4 = 0;
    }
    return 0;
}

//! DllField:0x0006EAB8 f_DllField_0006EAB8
extern "C" void f_DllField_0006EAB8(Unk_At6EAB8* a0) {
    StopPaneB(a0, 0x36);
    f_DllField_0006EA5C(a0, 0, 0x37, 0, 1);
    if (f_DllField_00002618(a0->unk_14C)) {
        a0->unk_274 = 0x2F;
    } else if (f_DllField_00002610(a0->unk_14C)) {
        a0->unk_274 = 14;
    } else if (!f_DllField_00002610(a0->unk_14C) && f_DllField_000025B8(a0->unk_14C) >= 0x1FE) {
        a0->unk_274 = 14;
        f_DllField_0006EA5C(a0, 0, 0x36, 0, 1);
    } else if (a0->unk_274 == 0x2F) {
        a0->unk_274 = 0x30;
    } else if (a0->unk_274 == 14) {
        a0->unk_274 = 15;
    } else {
        a0->unk_274 = -1;
    }
    if (a0->unk_274 != -1) {
        f_DllField_0006EA5C(a0, 0, a0->unk_274, 0, 1);
    }
}

//! DllField:0x0006FCA4 f_DllField_0006FCA4
extern "C" u32 f_DllField_0006FCA4(Unk_Page* a0, u32 a1) {
    if (!f_DllField_00070880(a0)) {
        a0->unk_7C = 0;
        a0->unk_51 = a0->unk_50;
        AskC(a0, 0xB6);
        return 14;
    }
    bool pressed = f_DllField_00003D68(f_DllField_00003D60()) != 0;
    if (!pressed && !f_DllField_00003D70(f_DllField_00003D60())) {
        if (a0->unk_AE != 1 || f_DllField_00000600(f_DllField_000005F8())) {
            if (!(f_DllField_00070460(a0, 90000) & a1)) {
                return 0;
            }
        }
    }
    return 16;
}

//! DllField:0x0007159C f_DllField_0007159C
extern "C" bool f_DllField_0007159C(Unk_At7159C* a0) {
    bool done = false;
    if (a0->unk_134 != 0) {
        done = a0->unk_134->vf8(&a0->unk_12C);
        if (done && a0->unk_134 != 0) {
            a0->unk_134->vf28();
            a0->unk_134 = 0;
        }
    } else if (a0->unk_138 != 0) {
        done = a0->unk_138->vf8(&a0->unk_12C);
        if (done && a0->unk_138 != 0) {
            a0->unk_138->vf28();
            a0->unk_138 = 0;
        }
    } else if (a0->unk_13C != 0) {
        done = a0->unk_13C->vf8(&a0->unk_12C);
        if (done && a0->unk_13C != 0) {
            a0->unk_13C->vf28();
            a0->unk_13C = 0;
        }
    } else if (a0->unk_140 != 0) {
        done = a0->unk_140->vf8(&a0->unk_12C);
        if (done && a0->unk_140 != 0) {
            a0->unk_140->vf28();
            a0->unk_140 = 0;
        }
    } else {
        return true;
    }
    if (!done) {
        return false;
    }
    a0->unk_12C = 0;
    return true;
}

//! DllField:0x00086E64 f_DllField_00086E64
extern "C" void f_DllField_00086E64(Unk_At86E64* a0, u32 a1) {
    if (a0->unk_215 == a1) {
        return;
    }
    if (a1 != 0) {
        a0->unk_250 = 1;
    }
    a0->unk_215 = a1;
    Unk_Set1F4* set = &a0->unk_1F4;
    u8 kind = set->unk_4;
    void* owner = a0->unk_1BC;
    if (a1 != 0) {
        switch (kind) {
        case 1:
            set->unk_8->vf40(0);
            break;
        case 2:
            set->unk_C->vf30(0);
            break;
        }
        if (set->unk_10 != 0) {
            f_DllField_00000EB8(owner, set->unk_10);
        }
        if (set->unk_14 != 0) {
            set->unk_14->vf40(0);
        }
    } else {
        switch (kind) {
        case 1:
            if (set->unk_8 != 0) {
                set->unk_8->vf40(1);
            }
            break;
        case 2:
            if (set->unk_C != 0) {
                set->unk_C->vf30(1);
            }
            break;
        }
        if (set->unk_10 != 0) {
            f_DllField_00000970(owner, set->unk_10, 6);
            f_DllField_00000978(owner, set->unk_10, 15);
        }
        if (set->unk_14 != 0) {
            set->unk_14->vf40(1);
        }
    }
}

//! DllField:0x000AF2B8 f_DllField_000AF2B8
extern "C" bool f_DllField_000AF2B8(Unk_AtAF2B8* a0, u32 a1, u32 a2) {
    bool shown = IsShown(f_DllField_00001300(a0->unk_98, 0x59));
    f_DllField_0007412C(a0, 0, 0x59, a1 != 0);
    Unk_RowB* row = f_DllField_00003A68(a0->unk_110);
    if (a1 == 1) {
        if (f_DllField_00003E70(a0->unk_104, row->unk_0) < 5) {
            f_DllField_0007412C(a0, 0, 0x59, 0);
            return true;
        }
        if (a2) {
            for (u32 i = 0; i < 3; i++) {
                u32 pane = data_DllField_000FBEB0[i];
                if (row->unk_F > i) {
                    f_DllField_0007412C(a0, 0, pane, 1);
                } else {
                    f_DllField_0007412C(a0, 0, pane, 0);
                }
            }
            if (row->unk_F >= 3) {
                f_DllField_0007412C(a0, 0, 0x51, 1);
            } else {
                f_DllField_0007412C(a0, 0, 0x51, 0);
            }
        }
    }
    return shown || a1 != 1;
}

//! DllField:0x000AF3F4 f_DllField_000AF3F4
extern "C" bool f_DllField_000AF3F4(Unk_AtAF3F4* a0, u32 a1, u32 a2) {
    bool shown = IsShown(f_DllField_00001300(a0->unk_98, 0x56));
    f_DllField_0007412C(a0, 0, 0x56, a1 != 0);
    if (a1 == 1) {
        Unk_RowB* row = f_DllField_00003A68(a0->unk_110);
        f_DllField_0007412C(a0, 0, 0x43, 1);
        if (a2) {
            f_DllField_00071C38(a0, 0, 0x43, 3, row->unk_C + 0x18);
        }
        if (row->unk_C != row->unk_D) {
            f_DllField_0007412C(a0, 0, 0x45, 1);
            if (a2) {
                f_DllField_00071C38(a0, 0, 0x45, 3, row->unk_D + 0x18);
            }
        } else {
            f_DllField_0007412C(a0, 0, 0x45, 0);
        }
    }
    return shown || a1 != 1;
}

//! DllField:0x000B3FAC f_DllField_000B3FAC
extern "C" u32 f_DllField_000B3FAC(Unk_AtB3FAC* a0) {
    if (f_DllField_00070880(a0)) {
        return 0;
    }
    if (a0->unk_28->unk_14) {
        void* view = f_DllField_000005C8(a0->unk_1C->unk_14->unk_38);
        f_DllField_00000568(2, 0, 4, 0);
        if (a0->unk_3A != 9) {
            f_DllField_00005138(view);
            f_DllField_00003AF0(a0->unk_24, 1);
            return 6;
        }
        f_DllField_00005140(view);
        f_DllField_00003AF0(a0->unk_24, 1);
        return 8;
    }
    f_DllField_00005148(1);
    if (a0->unk_20 != 0) {
        f_DllField_000708C4(a0, &a0->unk_20);
    }
    Unk_Param10* ask = reinterpret_cast<Unk_Param10*>(a0->unk_28);
    memset(ask, 0, sizeof(Unk_Param10));
    ask->unk_0 = a0->unk_2C;
    ask->unk_4 = a0->unk_3C;
    ask->unk_8 = a0->unk_40;
    ask->unk_C = a0->unk_39;
    a0->unk_20 = f_DllField_00003BA0(a0->unk_1C, ask);
    a0->unk_20->vf8(a0->unk_1C);
    a0->unk_38 = 0;
    return 0;
}

//! DllField:0x000C54D4 f_DllField_000C54D4
extern "C" u32 f_DllField_000C54D4(Unk_AtC54D4* a0) {
    if (f_DllField_00070880(a0)) {
        return 2;
    }
    if (a0->unk_28->unk_54) {
        if (a0->unk_5C != 4) {
            a0->unk_C0 = 0;
            if (f_DllField_00005460(f_DllField_000005C8(a0->unk_64))) {
                void* member = f_DllField_000005E8(a0->unk_64, &a0->unk_88);
                if (member != 0 && f_DllField_00003C70(member)) {
                    Unk_Param1C* ask = reinterpret_cast<Unk_Param1C*>(a0->unk_28);
                    memset(ask, 0, sizeof(Unk_Param1C));
                    ask->unk_0 = a0->unk_2C;
                    ask->unk_4 = a0->unk_68;
                    ask->unk_8 = a0->unk_6C;
                    SetKind(ask, 0x150);
                    f_DllField_00000810(1);
                    a0->unk_20 = f_DllField_00003A98(a0->unk_1C, ask);
                    a0->unk_20->vf8(a0->unk_1C);
                    return 3;
                }
            }
        }
        return f_DllField_0006F284(a0);
    }
    f_DllField_0006F208(a0, 0);
    if (f_DllField_0006F11C(a0)) {
        return 1;
    }
    f_DllField_0006F3E4(a0, &a0->unk_5C);
    return 0;
}
