// file: src/DllField/field/subscreen/FieldMenu/f_DllField_000CEEC4.cpp
// The same shape as DllField:0x000CE5CC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllField:0x000CEEC4 f_DllField_000CEEC4 set=fpreg
class Unk_Source {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2();
    virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual u32 vf6();
};
struct Unk_Holder { u8 pad_0[0x194]; Unk_Source* unk_198; };
struct Unk_Level { u8 pad_0[0x1C]; Unk_Holder* unk_1C; };
struct Unk_Game { u8 pad_0[0x60]; Unk_Level* unk_60; };
struct Unk_View { u8 pad_0[0xE0]; u32 unk_E0; };
struct Unk_Page {
    u8 pad_0[0x1C]; Unk_Game* unk_1C; u8 pad_20[0x28]; Unk_View* unk_48; u8 pad_4C[0x28];
    void* unk_74; u8 pad_78[0x24]; u8 unk_9C; u8 pad_9D[3]; u32 unk_A0; u8 pad_A4[0xC];
    u32 unk_B0; u32 unk_B4; u32 unk_B8;
};
extern "C" const u32 data_DllField_000FAB48[];
extern "C" void f_DllField_000B2CA4(void*, u32);
extern "C" void f_DllField_0006D1EC(void*, void*, u32, u32);
static inline void ClearInput(Unk_Page* page) {
    page->unk_B0 = 0;
    page->unk_B4 = 0;
    page->unk_B8 = 0;
}
static void SetValue(Unk_View* view, u32 value) {
    f_DllField_000B2CA4(&view->unk_E0, value);
}
static u32 ShowKeys(Unk_Page* page, bool on) {
    page->unk_A0 = 0x1F;
    u32 i = 0;
    do {
        f_DllField_0006D1EC(page, page->unk_74, data_DllField_000FAB48[i], on);
        i++;
    } while (i < 4);
    page->unk_9C = on;
    return 0x15;
}
extern "C" u32 f_DllField_000CEEC4(Unk_Page* page) {
    if (page->unk_B0 & 0x200000) {
        ClearInput(page);
        page->unk_A0 = 0;
        return 1;
    }
    if (!(page->unk_B0 & 0x100000)) {
        return 0x14;
    }
    Unk_Source* source = page->unk_1C->unk_60->unk_1C->unk_198;
    ClearInput(page);
    u32 value = source->vf6();
    SetValue(page->unk_48, value);
    return ShowKeys(page, true);
}
