#include "types.h"

// Steps of panes on the map
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_Freed {
public:
    virtual ~Unk_Freed();
};

struct Unk_Save {
    u8 unk_0[132096];
    u8 unk_20400[4];
};

struct Unk_Game {
    Unk_Save* unk_0;
};

struct Unk_GameHold {
    u8 pad_0[0x1C];
    Unk_Game* unk_1C;
};

struct Unk_PageMap {
    u8 pad_0[0x60];
    Unk_GameHold* unk_60;
};

struct Unk_Sight {
    u8 pad_0[0xE0];
    u8 unk_E0[4];
};

struct Unk_Page {
    u8 pad_0[0x1C];
    Unk_PageMap* unk_1C;
    u8 pad_20[0x28];
    Unk_Sight* unk_48;
    u8 pad_4C[0x24];
    void* unk_70;
    u8 pad_74[0xC];
    u8 unk_80;
    u8 pad_81[0x1F];
    u32 unk_A0;
    u8 pad_A4[0xC];
    u32 unk_B0;
    u32 unk_B4;
    u32 unk_B8;
    u8 pad_BC[0x5];
    u8 unk_C1;
    u8 unk_C2;
    u8 pad_C3[0x9];
    u8 unk_CC;
    u8 pad_CD[0x3];
    u32 unk_D0;
    u8 pad_D4[0x8];
    void* unk_DC;
};

struct Unk_Timer {
    u32 unk_0[2];
};

struct Unk_Start {
    u8 pad_0[0x50];
    long long unk_50;
};

struct Unk_TimeInfo {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x4];
    Unk_Freed* unk_14;
    u8 pad_18[0x4];
    s8 unk_1C;
};

struct Unk_TimeWork {
    Unk_Start* unk_0;
    Unk_TimeInfo* unk_4;
    u32 unk_8;
    u16 unk_C;
    u16 unk_E;
};

struct Unk_Work90 {
    u8 pad_0[0x90];
    void* unk_90;
};

struct Unk_Scale {
    f32 x;
    f32 y;
};

struct Unk_Pane {
    u8 pad_0[0x40];
    Unk_Scale unk_40;
    u8 pad_48[0x6F];
    u8 unk_B7;

    bool IsShown() const {
        if (unk_B7 & 1) {
            return true;
        }
        return false;
    }

    void SetScale(const Unk_Scale& scale) {
        unk_40 = scale;
        unk_B7 &= 0xCF;
    }
};

struct Unk_PaneWork {
    u8 pad_0[0x98];
    void* unk_98;
    u8 pad_9C[0x34];
    void* unk_D0;
    u8 pad_D4[0x3C];
    void* unk_110;
};

struct Unk_Shop {
    u8 pad_0[0x2C];
    void* unk_2C;
};

struct Unk_FieldMap {
    u8 pad_0[0x1A0];
    Unk_Shop* unk_1A0;
};

struct Unk_ContextPart {
    u8 pad_0[0x1C];
    Unk_Game* unk_1C;
    u8 pad_20[0x28];
    Unk_FieldMap* unk_48;
};

struct Unk_Context {
    u8 pad_0[0xC];
    Unk_ContextPart* unk_C;
};

extern "C" {
Unk_Context* f_DllField_00001048();
Unk_Work90* f_DllField_000013E0(Unk_Context* a0);
void f_DllField_00000860(Unk_Timer* a0);
void f_DllField_00000808(Unk_Timer* a0);
long long f_DllField_00002770(Unk_Timer* a0);
void f_DllField_00000828(Unk_Timer* a0);
void f_DllField_000028A0(void* a0, u16 a1, u16 a2);
void f_DllField_00002E48(void* a0, Unk_Freed* a1);
bool f_DllField_0006C9AC(Unk_Page* a0);
void f_DllField_000B2F48(void* a0);
void f_DllField_0006C308(Unk_Page* a0);
bool f_DllField_00003AF8(void* a0);
Unk_Pane* f_DllField_00001300(void* a0, u32 a1);
void f_DllField_0007412C(Unk_PaneWork* a0, u32 a1, u32 a2, bool a3);
const u16* f_DllField_00003A68(void* a0);
void f_DllField_00002C88(void* a0, u32 a1, u16 a2);
void f_DllField_00073D84(Unk_PaneWork* a0, u32 a1, u32 a2, u32 a3, u32 a4);
}

static void ClearKeys(Unk_Page* page) {
    page->unk_B0 = 0;
    page->unk_B4 = 0;
    page->unk_B8 = 0;
}

//! DllField:0x0009732C f_DllField_0009732C set=fpreg
extern "C" void f_DllField_0009732C(Unk_TimeWork* work) {
    void* values = f_DllField_000013E0(f_DllField_00001048())->unk_90;
    Unk_TimeInfo* info = work->unk_4;
    Unk_Timer timer;
    f_DllField_00000860(&timer);
    f_DllField_00000808(&timer);
    Unk_Start* start = work->unk_0;
    long long frames = f_DllField_00002770(&timer) - start->unk_50;
    if (frames > 0xFFFF) {
        frames = 0xFFFF;
    }
    f_DllField_000028A0(values, work->unk_C, info->unk_1C);
    f_DllField_000028A0(values, work->unk_E, frames);
    if (info->unk_1C) {
        f_DllField_00002E48(info->unk_C, info->unk_14);
    }
    if (info->unk_14 != 0) {
        delete info->unk_14;
        info->unk_14 = 0;
    }
    f_DllField_00000828(&timer);
}

//! DllField:0x000AF218 f_DllField_000AF218 set=fpreg
extern "C" bool f_DllField_000AF218(Unk_PaneWork* work, u32 kind, u32 fresh) {
    bool shown = f_DllField_00001300(work->unk_98, 0x54)->IsShown();
    f_DllField_0007412C(work, 0, 0x54, kind != 0);
    if (kind == 1 && fresh) {
        f_DllField_00002C88(work->unk_D0, 0, *f_DllField_00003A68(work->unk_110));
        f_DllField_00073D84(work, 0, 0x2D, 0x12, 0x80);
    }
    return shown || kind != 1;
}

//! DllField:0x000D010C f_DllField_000D010C
extern "C" u8 f_DllField_000D010C(Unk_Page* page) {
    if (f_DllField_0006C9AC(page)) {
        if (page->unk_48 != 0) {
            f_DllField_000B2F48(page->unk_48->unk_E0);
        }
        ClearKeys(page);
        return page->unk_CC;
    }
    if ((page->unk_B4 & 0x8000000) == 0) {
        return 4;
    }
    ClearKeys(page);
    page->unk_A0 = 0;
    f_DllField_0006C308(page);
    return f_DllField_00003AF8(page->unk_1C->unk_60->unk_1C->unk_0->unk_0 + 0x14F68) ? 1 : 0x11;
}
