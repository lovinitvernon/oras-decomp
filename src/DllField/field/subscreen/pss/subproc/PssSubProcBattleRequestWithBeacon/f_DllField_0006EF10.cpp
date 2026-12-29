// file: src/DllField/field/subscreen/pss/subproc/PssSubProcBattleRequestWithBeacon/f_DllField_0006EF10.cpp
#include "types.h"

// Every name is a guess: only the offsets, the values and the calls are the game's.

extern "C" void* memset(void* to, int value, u32 size);

struct Unk_Key16 {
    u32 unk_0[4];
};

struct Unk_Keys {
    Unk_Key16 unk_0[3];
};

class Unk_Opened {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* a1);
};

struct Unk_OpenParam {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[0x7];
    Unk_Key16 unk_18;
    u32 unk_28;
    bool unk_2C;
    bool unk_2D;
    u8 pad_2E[0x2];
    u32 unk_30[2];
};

struct Unk_GroupParam {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    Unk_Key16 unk_10;
    Unk_Keys unk_20;
    u32 unk_50;
    u8 pad_54[0x4];
    bool unk_58;
    u8 pad_59[0x7];
};

struct Unk_KeyPage {
    u8 pad_0[0x8];
    u8 unk_8[0x14];
    void* unk_1C;
    Unk_Opened* unk_20;
    u8 pad_24[0x4];
    void* unk_28;
    u32 unk_2C;
    u8 pad_30[0x24];
    u32 unk_54;
    u8 pad_58[0x4];
    u8 unk_5C;
    u8 pad_5D[0x7];
    void* unk_64;
    u32 unk_68;
    u32 unk_6C;
    u8 pad_70[0x18];
    Unk_Keys unk_88;
    u8 pad_B8[0x4];
    u32 unk_BC;
};

extern "C" {
Unk_Opened* f_DllField_00003C78(void* a0, Unk_OpenParam* a1);
Unk_Opened* f_DllField_00003CA0(void* a0, Unk_GroupParam* a1);
void f_DllField_000C4B58(Unk_KeyPage* a0);
void f_DllField_00000808(void* a0);
void* f_DllField_000005E8(void* a0, const Unk_Key16& a1);
void* f_DllField_000005C8(void* a0);
Unk_Key16 f_DllField_000005A0(void* a0);
u32 f_DllField_00003C70(void* a0);
u32 f_DllField_00003CA8(void* a0);
}

//! DllField:0x0006EF10 f_DllField_0006EF10 set=fpreg
extern "C" u32 f_DllField_0006EF10(Unk_KeyPage* page, u32 clear) {
    if (page->unk_5C == 4) {
        for (u32 i = 0; i < page->unk_BC; i++) {
            if (f_DllField_000005E8(page->unk_64, page->unk_88.unk_0[i]) == 0) {
                return 0;
            }
        }
        Unk_GroupParam* param = static_cast<Unk_GroupParam*>(page->unk_28);
        memset(param, 0, sizeof(Unk_GroupParam));
        param->unk_0 = page->unk_2C;
        param->unk_4 = page->unk_68;
        param->unk_8 = page->unk_6C;
        param->unk_58 = true;
        param->unk_C = page->unk_54;
        param->unk_50 = page->unk_BC;
        param->unk_10 = f_DllField_000005A0(f_DllField_000005C8(page->unk_64));
        param->unk_20 = page->unk_88;
        page->unk_20 = f_DllField_00003CA0(page->unk_1C, param);
    } else {
        Unk_OpenParam* param = static_cast<Unk_OpenParam*>(page->unk_28);
        memset(param, 0, sizeof(Unk_OpenParam));
        if (page->unk_BC == 1) {
            void* found = f_DllField_000005E8(page->unk_64, page->unk_88.unk_0[0]);
            if (found == 0) {
                return 0;
            }
            param->unk_18 = page->unk_88.unk_0[0];
            param->unk_10 = 1;
            if (f_DllField_00003C70(found)) {
                param->unk_28 = 0x2D;
            } else {
                param->unk_28 = f_DllField_00003CA8(found) ? 0x2E : 0x2F;
            }
        } else {
            param->unk_10 = 2;
            param->unk_28 = 0x30;
        }
        param->unk_4 = page->unk_2C;
        param->unk_8 = page->unk_68;
        param->unk_C = page->unk_6C;
        param->unk_0 = page->unk_54;
        param->unk_2C = true;
        param->unk_2D = false;
        page->unk_20 = f_DllField_00003C78(page->unk_1C, param);
    }
    page->unk_20->vf08(page->unk_1C);
    if (clear) {
        f_DllField_000C4B58(page);
    }
    f_DllField_00000808(page->unk_8);
    return 1;
}
