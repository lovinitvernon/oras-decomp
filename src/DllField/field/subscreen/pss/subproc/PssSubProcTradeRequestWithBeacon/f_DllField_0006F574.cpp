// file: src/DllField/field/subscreen/pss/subproc/PssSubProcTradeRequestWithBeacon/f_DllField_0006F574.cpp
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
void* f_DllField_00000278(u32 a0);
Unk_Opened* f_DllField_00003CC0(void* a0, const void* a1);
void* memset(void*, int, unsigned int);
}
//! DllField:0x0006F574 f_DllField_0006F574
extern "C" u32 f_DllField_0006F574(Unk_OpenPage* page) {
    Unk_OpenParam* param = page->unk_28;
    memset(param, 0, sizeof(Unk_OpenParam));
    param->unk_0 = page->unk_2C;
    param->unk_11 = true;
    param->unk_13 = true;
    param->unk_4 = f_DllField_00000278(0xED);
    param->unk_8 = f_DllField_00000278(0xEE);
    param->unk_10 = true;
    page->unk_20 = f_DllField_00003CC0(page->unk_1C, param);
    page->unk_20->vf08(page->unk_1C);
    return 4;
}
