#include "types.h"

// Pages of the map that move from step to step and fill the block for the next page
// Every name is a guess: only the offsets, the values and the calls are the game's.

extern "C" void* memset(void* to, int value, u32 size);

class Unk_Opened {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* a1);
};

class Unk_Judge {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual bool vf18();
};

struct Unk_Game {
    u8* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
    u8 pad_18[0x17C];
    Unk_Judge* unk_194;
    Unk_Judge* unk_198;
};

struct Unk_GameHold {
    u8 pad_0[0x1C];
    Unk_Game* unk_1C;
    u8 pad_20[0x4];
    void* unk_24;
    u8 pad_28[0x10];
    void* unk_38;
};

struct Unk_PageMap {
    u8 pad_0[0x60];
    Unk_GameHold* unk_60;
};

struct Unk_Sight {
    u8 pad_0[0xE0];
    u8 unk_E0[4];
};

struct Unk_Note {
    u8 pad_0[0x8];
    u32 unk_8;

    void SetNext(u32 next) { unk_8 = next; }
};

struct Unk_Page {
    u8 pad_0[0x1C];
    Unk_PageMap* unk_1C;
    u8 pad_20[0x28];
    Unk_Sight* unk_48;
    u8 pad_4C[0x24];
    void* unk_70;
    void* unk_74;
    u8 pad_78[0x8];
    u8 unk_80;
    u8 pad_81[0x1B];
    bool unk_9C;
    u8 pad_9D[0x3];
    u32 unk_A0;
    u8 pad_A4[0xC];
    u32 unk_B0;
    u32 unk_B4;
    u32 unk_B8;
    u8 pad_BC[0x10];
    u8 unk_CC;
    u8 unk_CD;
    u8 pad_CE[0x32];
    Unk_Note* unk_100;
};

struct Unk_Param20 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u8 unk_C;
    u8 unk_D;
    u8 unk_E;
    u8 pad_F[0x1];
    u16 unk_10;
    u8 pad_12[0x2];
    void* unk_14;
    void* unk_18;
    bool unk_1C;
    bool unk_1D;
};

struct Unk_Param28 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    bool unk_C;
    u8 pad_D[0x3];
    u32 unk_10;
    void* unk_14;
    void* unk_18;
    u16 unk_1C;
    u16 unk_1E[3];
    u8 unk_24;
};

struct Unk_Page20 {
    u8 pad_0[0x18];
    Unk_GameHold* unk_18;
    void* unk_1C;
    Unk_Opened* unk_20;
    void* unk_24;
    Unk_Param20* unk_28;
    u32 unk_2C;
    u8 pad_30[0x30];
    u32 unk_60;
    u32 unk_64;
    void* unk_68;
};

union Unk_CardFlags {
    u32 all;
    struct {
        u32 unk_0 : 7;
        u32 unk_7 : 8;
        u32 unk_15 : 8;
        u32 unk_23 : 9;
    } bits;
};

struct Unk_Card {
    u8 pad_0[0x1C];
    Unk_CardFlags unk_1C;
    u16 unk_20;
};

extern const u32 data_DllField_000FAB48[];

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_0006D1EC(Unk_Page* a0, void* a1, u32 a2, u32 a3);
void f_DllField_0006CF10(Unk_Sight* a0, u32 a1);
void f_DllField_0006BF44(Unk_Page* a0, u32 a1);
u32 f_DllField_0006B910(void* a0);
void f_DllField_00070A74(void* a0, u32 a1);
void f_DllField_0006A9EC(Unk_Page* a0);
void f_DllField_0007AFC4(u16* a0, const u16* a1);
Unk_Opened* f_DllField_00003D78(void* a0, Unk_Param20* a1);
const Unk_Card* f_DllField_00003D08(void* a0);
void f_DllField_00000548(u32 a0, u32 a1);
u32 f_DllField_00000550();
}

struct Unk_NextState {
    u32 unk_0;
    u32 unk_4;
};

struct Unk_StateTable {
    u32 unk_0[9];
    Unk_NextState unk_24;
};

struct Unk_StateWork {
    u8 pad_0[0x24];
    Unk_NextState unk_24;
    u32 unk_2C;
};

extern const Unk_StateTable data_DllField_000FC760;

static void SetState(Unk_StateWork* work, Unk_NextState next, u32 step) {
    work->unk_24 = next;
    work->unk_2C = step;
}

static void HideRows(Unk_Page* page, bool shown) {
    page->unk_A0 = 0;
    for (u32 i = 0; i < 4; ++i) {
        f_DllField_0006D1EC(page, page->unk_74, data_DllField_000FAB48[i], shown);
    }
    page->unk_9C = shown;
}

//! DllField:0x00008848 f_DllField_00008848
extern "C" u32 f_DllField_00008848(Unk_StateWork* state) {
    switch (state->unk_2C) {
    case 0:
        f_DllField_00000548(1, 2);
        ++state->unk_2C;
        return 0;
    case 1:
        if (f_DllField_00000550()) {
            SetState(state, data_DllField_000FC760.unk_24, 0);
        }
        return 0;
    }
    f_DllField_00000330(0, 0, 0);
    return 1;
}

//! DllField:0x00070040 f_DllField_00070040
extern "C" u32 f_DllField_00070040(Unk_Page20* page) {
    Unk_Param20* param = page->unk_28;
    memset(param, 0, sizeof(Unk_Param20));
    param->unk_0 = page->unk_2C;
    param->unk_4 = page->unk_60;
    param->unk_8 = page->unk_64;
    param->unk_14 = page->unk_18->unk_1C->unk_0 + 0x3994;
    param->unk_18 = page->unk_18->unk_1C->unk_14;
    const Unk_Card* card = f_DllField_00003D08(page->unk_68);
    param->unk_C = card->unk_1C.bits.unk_7;
    param->unk_D = card->unk_1C.bits.unk_15;
    param->unk_E = (card->unk_1C.all & 0x40) >> 6;
    param->unk_10 = card->unk_20;
    param->unk_1D = false;
    page->unk_20 = f_DllField_00003D78(page->unk_1C, param);
    page->unk_20->vf08(page->unk_1C);
    return 1;
}

//! DllField:0x000CF3F0 f_DllField_000CF3F0
extern "C" u32 f_DllField_000CF3F0(Unk_Page* page) {
    f_DllField_0006CF10(page->unk_48, 1);
    f_DllField_0006BF44(page, 0);
    switch (f_DllField_0006B910(page->unk_48->unk_E0)) {
    case 0x53:
        f_DllField_00070A74(page->unk_48->unk_E0, 0);
        return 5;
    case 0x54:
        f_DllField_0006A9EC(page);
        return 1;
    case 0x57:
        page->unk_100->SetNext(0x1A);
        page->unk_B0 |= 0x4000000;
        return 0x38;
    }
    return 7;
}

//! DllField:0x000CF8EC f_DllField_000CF8EC set=fpreg
extern "C" u32 f_DllField_000CF8EC(Unk_Page* page) {
    f_DllField_0006CF10(page->unk_48, 1);
    switch (f_DllField_0006B910(page->unk_48->unk_E0)) {
    case 0x4B:
        if (page->unk_1C->unk_60->unk_1C->unk_194->vf18()) {
            page->unk_B0 |= 0x10000;
        } else {
            page->unk_B0 |= 0x200000;
        }
        HideRows(page, false);
        return 1;
    case 0x4F:
        page->unk_B0 |= 0x400000;
        return 0x38;
    }
    return 0x15;
}

//! DllField:0x000CF9A4 f_DllField_000CF9A4
extern "C" u32 f_DllField_000CF9A4(Unk_Page* page) {
    f_DllField_0006CF10(page->unk_48, 1);
    f_DllField_0006BF44(page, 0);
    switch (f_DllField_0006B910(page->unk_48->unk_E0)) {
    case 0x4B:
        f_DllField_00070A74(page->unk_48->unk_E0, 0);
        return 5;
    case 0x4C:
        f_DllField_0006A9EC(page);
        return 1;
    case 0x4F:
        page->unk_100->SetNext(0x16);
        page->unk_B0 |= 0x400000;
        return 0x38;
    }
    return 6;
}
