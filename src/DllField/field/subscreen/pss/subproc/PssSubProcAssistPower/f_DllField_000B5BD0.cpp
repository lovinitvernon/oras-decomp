// file: src/DllField/field/subscreen/pss/subproc/PssSubProcAssistPower/f_DllField_000B5BD0.cpp
#include "types.h"
// Type and field names are guesses.
class Unk_Part {
public:
    virtual ~Unk_Part();
};

//! DllField:0x000B5BD0 f_DllField_000B5BD0
#include <string.h>
struct Unk_OpenParam {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[0x17];
    u32 unk_28;
    bool unk_2C;
    bool unk_2D;
    bool unk_2E;
    u8 pad_2F[9];
};
class Unk_Opened {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* a1);
};
struct Unk_OpenPage {
    u8 pad_0[0x1C];
    void* unk_1C;
    Unk_Opened* unk_20;
    u32 unk_24;
    Unk_OpenParam* unk_28;
    u32 unk_2C;
    u8 pad_30[8];
    u8 unk_38;
    u8 pad_39[0xB];
    u32 unk_44;
    u32 unk_48;
    u32 unk_4C;
    u32 unk_50;
};
extern "C" bool f_DllField_000007E8(Unk_OpenPage* page);
extern "C" Unk_Opened* f_DllField_00003C78(void* a0, Unk_OpenParam* a1);
static inline void Open(Unk_OpenPage* page, u32 kind) {
    Unk_OpenParam* param = page->unk_28;
    memset(param, 0, sizeof(Unk_OpenParam));
    param->unk_0 = page->unk_44;
    param->unk_4 = page->unk_2C;
    param->unk_8 = page->unk_4C;
    param->unk_C = page->unk_50;
    param->unk_10 = 3;
    param->unk_28 = kind;
    param->unk_2C = false;
    param->unk_2D = false;
    param->unk_2E = false;
    page->unk_20 = f_DllField_00003C78(page->unk_1C, param);
    page->unk_20->vf08(page->unk_1C);
    page->unk_38 = 3;
}
extern "C" u32 f_DllField_000B5BD0(Unk_OpenPage* page) {
    if (f_DllField_000007E8(page)) {
        return 0;
    }
    Open(page, 0x14F);
    return 1;
}
