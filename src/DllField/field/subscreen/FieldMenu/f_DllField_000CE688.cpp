// file: src/DllField/field/subscreen/FieldMenu/f_DllField_000CE688.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllField:0x000CE688 f_DllField_000CE688 set=fpreg
struct Unk_View { u8 pad_0[0xE0]; u32 unk_E0; };
struct Unk_Page {
    u8 pad_0[0x48]; Unk_View* unk_48; u8 pad_4C[0x28];
    void* unk_74; u8 pad_78[0x24]; u8 unk_9C; u8 pad_9D[3]; u32 unk_A0; u8 pad_A4[0xC];
    u32 unk_B0; u32 unk_B4; u32 unk_B8; u8 pad_BC[0x10]; u8 unk_CC;
};
extern "C" const u32 data_DllField_000FAB48[];
extern "C" bool f_DllField_0006C9AC(void*);
extern "C" void f_DllField_000B2B48(void*);
extern "C" void f_DllField_0006D1EC(void*, void*, u32, u32);
static inline void ClearInput(Unk_Page* page) {
    page->unk_B0 = 0;
    page->unk_B4 = 0;
    page->unk_B8 = 0;
}
static void ShowKeys(Unk_Page* page, bool on) {
    page->unk_A0 = 0x1F;
    u32 i = 0;
    do {
        f_DllField_0006D1EC(page, page->unk_74, data_DllField_000FAB48[i], on);
        i++;
    } while (i < 4);
    page->unk_9C = on;
}
static u32 Step(Unk_Page* page) {
    if (!(page->unk_B0 & 0x10000000)) {
        return 0x1E;
    }
    f_DllField_000B2B48(&page->unk_48->unk_E0);
    ClearInput(page);
    ShowKeys(page, true);
    return 0x1F;
}
extern "C" u32 f_DllField_000CE688(Unk_Page* page) {
    if (f_DllField_0006C9AC(page)) {
        ClearInput(page);
        return page->unk_CC;
    }
    if (page->unk_B0 & 0x20000000) {
        ClearInput(page);
        page->unk_A0 = 0;
        return 1;
    }
    return Step(page);
}
