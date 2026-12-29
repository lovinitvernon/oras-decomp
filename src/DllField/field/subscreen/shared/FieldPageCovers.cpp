#include "types.h"

// States of three field pages: waiting for a choice, a sound, or the page that covers them.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_VKey;

extern "C" {
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void f_DllField_00000568(u32 a0, u32 a1, u32 a2, u32 a3);
void* f_DllField_000005F8(void* a0);
void f_DllField_00000808(void* a0);
void f_DllField_00000810(u32 a0);
void* f_DllField_00000878(void* a0, const Unk_VKey* a1);
bool f_DllField_00001260(void* a0, u32 a1);
bool f_DllField_000016F0(void* a0, u32 a1);
u32 f_DllField_00001E28(void* a0);
void f_DllField_00001E60(void* a0);
void f_DllField_00003D38(void* a0);
void f_DllField_00003DA8(void* a0, u32 a1, u32 a2);
bool f_DllField_00005248(void* a0, u32 a1);
void f_DllField_000052F8(void* a0);
bool f_DllField_00005348(void* a0, u32 a1);
void f_DllField_00005358(void* a0);
void f_DllField_00005648(void* a0, void* a1);
void f_DllField_000708C4(void* a0, void* a1);
void f_DllField_00073EE0(void* a0, u32 a1);
void f_DllField_00074630(void* a0, u32 a1, u32 a2, u32 a3);
u16 f_DllField_000A82B4(void* a0);
u16 f_DllField_000A88DC(void* a0);
u16 f_DllField_000A9130(void* a0);
bool f_DllField_000C0114(void* a0);
}

struct Unk_VKey {
    u32 unk_0[4];
};

class Unk_VPage {
public:
    virtual void vf00();
    virtual void vf04();
    virtual u32 vf08();
    virtual u32 vf0C(void* a1);
};

class Unk_VBook {
public:
    virtual void vf00();
    virtual void vf04();
    virtual u32 vf08();
    virtual u32 vf0C();
};

struct Unk_VSpot3 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_VKeyS {
    Unk_VSpot3 unk_0;
    u32 unk_C;
};

struct Unk_AtC1954 {
    u8 pad_0[0x1C];
    void* unk_1C;
    Unk_VPage* unk_20;
    u8 pad_24[0x18];
    Unk_VBook* unk_3C;
    u8 pad_40[0x28];
    void* unk_68;
    u8 pad_6C[0xC];
    Unk_VKeyS unk_78[5];
    u32 unk_C8;
    void* unk_CC;
    void* unk_D0;
    u8 pad_D4[0x48];
    bool unk_11C;
    u8 pad_11D;
    bool unk_11E;
    bool unk_11F;
    bool unk_120;
};

class Unk_VMode {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual u32 vf14();
};

struct Unk_VPageA0 {
    u8 pad_0[0xA0];
    void* unk_A0;
};

struct Unk_VSave {
    u8 pad_0[0x63BA];
    bool unk_63BA;
};

struct Unk_AtAC294 {
    u8 pad_0[0x10];
    Unk_VPageA0* unk_10;
    u8 pad_14[0x10];
    Unk_VSave* unk_24;
    u8 pad_28[0x1C];
    u16 unk_44;
    u16 unk_46;
    u8 pad_48[0xC];
    Unk_VMode* unk_54;
    u8 pad_58[0xA0];
    void* unk_F8;
    u8 pad_FC;
    u8 unk_FD;
    u8 pad_FE[0x12];
    bool unk_110;
};

class Unk_VHeld {
public:
    virtual void vf00();
    virtual void vf04();
};

struct Unk_AtBFFB0 {
    u8 pad_0[8];
    u32 unk_8;
    u8 pad_C[0x10];
    void* unk_1C;
    Unk_VPage* unk_20;
    void* unk_24;
    u8 pad_28[0x44];
    Unk_VHeld* unk_6C;
    u8 pad_70[0x32];
    u8 unk_A2;
    u8 unk_A3;
    u8 pad_A4;
    u8 unk_A5;
};

static void DropV(Unk_AtBFFB0* a0) {
    if (a0->unk_6C != 0) {
        f_DllField_00003D38(f_DllField_000005F8(a0->unk_6C));
        if (a0->unk_6C != 0) {
            a0->unk_6C->vf04();
            a0->unk_6C = 0;
        }
    }
}

template <class T>
static void CheckPage(T* a0) {
    if (a0->unk_20 != 0 && a0->unk_20->vf0C(a0->unk_1C) != 0) {
        f_DllField_000708C4(a0, &a0->unk_20);
    }
}

static Unk_VKeyS KeyOf(Unk_AtC1954* a0) {
    return a0->unk_78[a0->unk_C8];
}

static bool IsAsked(Unk_AtAC294* a0) {
    return a0->unk_FD == 1 && a0->unk_24->unk_63BA == 1;
}

static u16 CloseStep(Unk_AtAC294* a0) {
    switch (a0->unk_46) {
    case 0:
        if (!f_DllField_000016F0(a0->unk_10->unk_A0, 3)) {
            f_DllField_00074630(a0->unk_10, 1, 3, 1);
        }
        f_DllField_00073EE0(a0, 0);
        a0->unk_46++;
    case 1:
        if (f_DllField_00001260(a0->unk_10->unk_A0, 3)) {
            if (a0->unk_110 == 1) {
                while (a0->unk_54->vf14() != 4) {
                }
                a0->unk_110 = 0;
            }
            a0->unk_46 = 0;
            if (IsAsked(a0)) {
                return 2;
            }
            return 0;
        }
        break;
    }
    return 3;
}

//! DllField:0x000AC294 f_DllField_000AC294
extern "C" u32 f_DllField_000AC294(Unk_AtAC294* a0) {
    if (a0->unk_F8 != 0 && f_DllField_00001E28(a0->unk_F8) == 0) {
        f_DllField_00001E60(a0->unk_F8);
    }
    switch (a0->unk_44) {
    case 0:
        a0->unk_44 = f_DllField_000A82B4(a0);
        break;
    case 1:
        a0->unk_44 = f_DllField_000A88DC(a0);
        break;
    case 2:
        a0->unk_44 = f_DllField_000A9130(a0);
        break;
    case 3:
        a0->unk_44 = CloseStep(a0);
        break;
    }
    return 0;
}

//! DllField:0x000BFFB0 f_DllField_000BFFB0
extern "C" u32 f_DllField_000BFFB0(Unk_AtBFFB0* a0) {
    Unk_VPage* page = a0->unk_20;
    CheckPage(a0);
    if (a0->unk_A5 != 0 && f_DllField_00005248(page, 0)) {
        if (a0->unk_A2 != 0) {
            f_DllField_00000808(&a0->unk_8);
            DropV(a0);
            f_DllField_00003DA8(a0->unk_24, 1, 0);
            return 7;
        }
        if (a0->unk_A3 != 0) {
            DropV(a0);
            f_DllField_00003DA8(a0->unk_24, 1, 0);
            if (f_DllField_000C0114(a0)) {
                return 8;
            }
            f_DllField_00000810(1);
            return 0xE;
        }
        f_DllField_00000568(1, 4, 1, 0);
        a0->unk_A3 = 1;
    }
    return 4;
}

//! DllField:0x000C1954 f_DllField_000C1954
extern "C" u32 f_DllField_000C1954(Unk_AtC1954* a0) {
    CheckPage(a0);
    if (f_DllField_00005348(a0->unk_D0, 1)) {
        if (a0->unk_CC != 0) {
            f_DllField_000052F8(a0->unk_CC);
        }
        a0->unk_11F = 0;
        return 0x10;
    }
    if (a0->unk_11E == 0) {
        return 4;
    }
    if (a0->unk_11C != 0) {
        f_DllField_00005358(a0->unk_D0);
        f_DllField_00000328(0x1000A0, 0, -1, 0);
        a0->unk_120 = 0;
        return 5;
    }
    if (a0->unk_3C->vf0C() == 3) {
        const Unk_VKeyS key = KeyOf(a0);
        f_DllField_00005648(a0->unk_D0, f_DllField_00000878(a0->unk_68, (const Unk_VKey*)&key));
    }
    a0->unk_11E = 0;
    if (a0->unk_3C->vf0C() == a0->unk_3C->vf08()) {
        f_DllField_00005358(a0->unk_D0);
        f_DllField_00000328(0x1000A0, 0, -1, 0);
        a0->unk_120 = 0;
        return 5;
    }
    if (a0->unk_CC != 0) {
        f_DllField_000052F8(a0->unk_CC);
    }
    a0->unk_11F = 0;
    return 7;
}
