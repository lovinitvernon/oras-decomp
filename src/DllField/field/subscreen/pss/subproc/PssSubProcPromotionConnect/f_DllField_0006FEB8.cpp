// file: src/DllField/field/subscreen/pss/subproc/PssSubProcPromotionConnect/f_DllField_0006FEB8.cpp
#include "types.h"
// The names of the structs and their fields are guesses.
class Unk_Opened {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* a1);
};
struct Unk_AskParam {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
};
struct Unk_OpenParam {
    u32 unk_0;
    void* unk_4;
    void* unk_8;
    u32 unk_C;
    bool unk_10;
    bool unk_11;
    bool unk_12;
    bool unk_13;
    u32 unk_14;
};
struct Unk_AskPage {
    u8 pad_0[0x1C];
    void* unk_1C;
    Unk_Opened* unk_20;
    u8 pad_24[4];
    Unk_AskParam* unk_28;
    u32 unk_2C;
    u8 pad_30[0x20];
    u8 unk_50;
    u8 unk_51;
    u8 pad_52[0xA];
    u32 unk_5C;
    u32 unk_60;
    u8 pad_64[0xC];
    u32 unk_70;
    u8 pad_74[0x1E0];
    u8 unk_254;
};
struct Unk_OpenPage {
    u8 pad_0[0x1C];
    void* unk_1C;
    Unk_Opened* unk_20;
    u8 pad_24[4];
    Unk_OpenParam* unk_28;
    u32 unk_2C;
};
extern "C" {
void* f_DllField_00003D60();
u32 f_DllField_00003D68(void* a0);
u32 f_DllField_00003D70(void* a0);
void* f_DllField_000005F8();
u32 f_DllField_00000600(void* a0);
u32 f_DllField_00070460(void* a0, u32 a1);
u32 f_DllField_00070880(void* a0);
Unk_Opened* f_DllField_00003A98(void* a0, const void* a1);
void* memset(void*, int, unsigned int);
}
//! DllField:0x0006FEB8 f_DllField_0006FEB8
static void Ask(Unk_AskPage* page, u32 kind) {
    Unk_AskParam* ask = page->unk_28;
    memset(ask, 0, sizeof(Unk_AskParam));
    ask->unk_0 = page->unk_2C;
    ask->unk_4 = page->unk_5C;
    ask->unk_8 = page->unk_60;
    ask->unk_C = kind;
    page->unk_20 = f_DllField_00003A98(page->unk_1C, ask);
    page->unk_20->vf08(page->unk_1C);
}
extern "C" u32 f_DllField_0006FEB8(Unk_AskPage* page, u32 mask) {
    bool pressed = f_DllField_00003D68(f_DllField_00003D60()) != 0;
    if (!pressed && !f_DllField_00003D70(f_DllField_00003D60())) {
        if (page->unk_254 != 1 || f_DllField_00000600(f_DllField_000005F8())) {
            if (!(f_DllField_00070460(page, 90000) & mask)) {
                if (f_DllField_00070880(page)) {
                    return 0;
                }
                page->unk_70 = 0;
                page->unk_51 = page->unk_50;
                Ask(page, 0xC5);
                return 14;
            }
        }
    }
    return 20;
}
