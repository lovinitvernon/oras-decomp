#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

class Unk_DialogView {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
    u8 pad_4[0x78];
    void* unk_7C;
};

struct Unk_DialogArgs {
    u8 unk_0;
    u8 pad_1[0x1];
    u8 unk_2;
    u8 pad_3[0x1];
    u32 unk_4;
};

struct Unk_DialogStep {
    u8 pad_0[0x4];
    Unk_DialogView* unk_4;
    u32 unk_8;
    void* unk_C;
    u8 pad_10[0x10];
    Unk_DialogArgs* unk_20;
    u8 unk_24;
    u8 unk_25;
};

extern "C" {
void* f_DllDialogCommon_00000180(u32);
void f_DllDialogCommon_00000188(void*, void*, void*, u32, u32, u32, u32);
void* f_DllDialogCommon_00000190(u32, void*);
void f_DllDialogCommon_00000198(u32);
bool f_DllDialogCommon_000001A0();
void f_DllDialogCommon_000001A8(void*);
void f_DllDialogCommon_00000440(Unk_DialogStep*);
Unk_DialogView* f_DllDialogCommon_00000900(void*, void*, u32, void*, u32);
}

static inline void WaitFade(Unk_DialogStep* step, u8 next) {
    if (f_DllDialogCommon_000001A0()) {
        step->unk_24 = next;
    }
}

//! DllDialogCommon:0x00000300 f_DllDialogCommon_00000300 set=fpreg
extern "C" bool f_DllDialogCommon_00000300(Unk_DialogStep* step) {
    switch (step->unk_24) {
    case 0:
        {
            step->unk_25 = 0;
            f_DllDialogCommon_00000180(0x16);
            f_DllDialogCommon_00000180(0x17);
            void* second = f_DllDialogCommon_00000180(0x17);
            f_DllDialogCommon_00000188(&step->unk_8, f_DllDialogCommon_00000180(0x16), second, 0x179, 0x12000, 0x17A, 0xD8000);
            void* memory = f_DllDialogCommon_00000190(0x80, step->unk_C);
            step->unk_4 = memory != 0 ? f_DllDialogCommon_00000900(memory, &step->unk_8, step->unk_20->unk_0, &step->unk_20->unk_2, step->unk_20->unk_4) : 0;
            step->unk_4->unk_7C = step;
            f_DllDialogCommon_00000198(2);
            step->unk_24 = 1;
            break;
        }
    case 1:
        f_DllDialogCommon_00000440(step);
        break;
    case 2:
        WaitFade(step, 3);
        break;
    case 3:
        if (step->unk_4 != 0) {
            step->unk_4->Close();
            step->unk_4 = 0;
        }
        f_DllDialogCommon_000001A8(&step->unk_8);
        step->unk_24 = 4;
    case 4:
        return false;
    }
    return true;
}
