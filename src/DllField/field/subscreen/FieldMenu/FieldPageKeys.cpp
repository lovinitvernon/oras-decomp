#include "types.h"

// What a page does with the keys that were pressed, and which side it shows then.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

extern "C" {
bool f_DllField_0006C9AC(void* a0);
void f_DllField_0006B744(void* a0, s32 a1);
void f_DllField_0006D1EC(void* a0, void* a1, u32 a2, u32 a3);
void f_DllField_0007412C(void* a0, u32 a1, u32 a2, u32 a3);
void* memset(void* a0, int a1, unsigned int a2);
}

extern const u32 data_DllField_000FAB48[];

extern "C" void* memset(void*, int, unsigned int);

struct Unk_SShow {
    u8 pad_0[0x128];
    s32 unk_128;
    s32 unk_12C;
    u8 pad_130[0x174];
    u32 unk_2A4;
    u8 pad_2A8[4];
    u32 unk_2AC;
    s32 unk_2B0;
    s32 unk_2B4;
    u32 unk_2B8;
    u8 pad_2BC[4];
    u8 unk_2C0;
};

struct Unk_AtCC1D8 {
    u8 pad_0[0x50];
    Unk_SShow* unk_50;
    u8 pad_54[0x20];
    void* unk_74;
    u8 pad_78[0x24];
    u8 unk_9C;
    s8 unk_9D;
    u8 pad_9E[2];
    u32 unk_A0;
    u8 pad_A4[0xC];
    u32 unk_B0;
    u32 unk_B4;
    u32 unk_B8;
    u8 pad_BC[0x10];
    u8 unk_CC;
};

static void WipeS(Unk_AtCC1D8* a0) {
    a0->unk_B0 = 0;
    a0->unk_B4 = 0;
    a0->unk_B8 = 0;
}

static void ShowS(Unk_AtCC1D8* a0, u32 on) {
    for (u32 i = 0; i < 4; i++) {
        f_DllField_0006D1EC(a0, a0->unk_74, data_DllField_000FAB48[i], on);
    }
    a0->unk_9C = on;
}

static u32 SetT(Unk_SShow* show) {
    u32 was = show->unk_2A4;
    if (was != 5) {
        u32 on = was == 2 ? 1 : 0;
        f_DllField_0007412C(show, 0, 0x60, on);
        f_DllField_0007412C(show, 0, 0x61, on);
    }
    show->unk_2A4 = 5;
    return was;
}

static void NextS(Unk_AtCC1D8* a0, u32 state) {
    a0->unk_A0 = state;
}

static bool TakeV(Unk_SShow* show, u8 on) {
    if (show->unk_2AC != 0x12) {
        f_DllField_0007412C(show, 0, 0x60, 0);
    }
    if (show->unk_2AC != 0x13) {
        f_DllField_0007412C(show, 0, 0x61, 0);
    }
    s32 one = show->unk_2B0;
    if (one != -1) {
        s32 none = 0;
        show->unk_128 = one;
        show->unk_12C = none;
    }
    if (show->unk_2B4 != -1) {
        show->unk_12C = show->unk_2B4;
    }
    show->unk_2C0 = on;
    return show->unk_2B8 != 0;
}

//! DllField:0x000CC1D8 f_DllField_000CC1D8 set=fpreg
extern "C" u32 f_DllField_000CC1D8(Unk_AtCC1D8* a0) {
    f_DllField_0006B744(a0->unk_50, a0->unk_9D);
    u32 was = SetT(a0->unk_50);
    if (was == 1) {
        NextS(a0, 0x1F);
    } else if (was == 2) {
        NextS(a0, 0);
    }
    if (f_DllField_0006C9AC(a0)) {
        WipeS(a0);
        return a0->unk_CC;
    }
    bool on = true;
    if ((a0->unk_B4 & 0x4000) != 0) {
        WipeS(a0);
        return 0x38;
    }
    if (a0->unk_B4 & 0x1000) {
        if (TakeV(a0->unk_50, on)) {
            ShowS(a0, 1);
        }
        NextS(a0, 0x1F);
        WipeS(a0);
        return 0x2A;
    }
    if (a0->unk_B4 & 0x2000) {
        ShowS(a0, 0);
        NextS(a0, 0);
        WipeS(a0);
    }
    return 0x29;
}
