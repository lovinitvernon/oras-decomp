// file: src/DllField/field/subscreen/FieldMenu/f_DllField_000CF634.cpp
#include "types.h"
// The state in which a field page waits for a key. Names are guesses.
struct Unk_Judge {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual bool vf18();
};
struct Unk_Game {
    u8 pad_0[0x198];
    Unk_Judge* unk_198;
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
    u8 pad_4C[0x28];
    void* unk_74;
    u8 pad_78[0x24];
    bool unk_9C;
    u8 pad_9D[3];
    u32 unk_A0;
    u8 pad_A4[0xC];
    u32 unk_B0;
};
extern "C" {
extern const u32 data_DllField_000FAB48[];
void f_DllField_0006CF10(Unk_Sight* a0, u32 a1);
u32 f_DllField_0006B910(void* a0);
void f_DllField_0006D1EC(void* a0, void* a1, u32 a2, u32 a3);
}
//! DllField:0x000CF634 f_DllField_000CF634 set=fpreg
static u32 HideRows(Unk_Page* page, bool shown) {
    page->unk_A0 = 0;
    for (u32 i = 0; i < 4; ++i) {
        f_DllField_0006D1EC(page, page->unk_74, data_DllField_000FAB48[i], shown);
    }
    page->unk_9C = shown;
    return 1;
}
extern "C" u32 f_DllField_000CF634(Unk_Page* page) {
    f_DllField_0006CF10(page->unk_48, 1);
    switch (f_DllField_0006B910(page->unk_48->unk_E0)) {
    case 0x53:
        if (page->unk_1C->unk_60->unk_1C->unk_198->vf18()) {
            page->unk_B0 |= 0x10000;
        } else {
            page->unk_B0 |= 0x2000000;
        }
        return HideRows(page, false);
    case 0x57:
        page->unk_B0 |= 0x4000000;
        return 1;
    }
    return 0x18;
}
