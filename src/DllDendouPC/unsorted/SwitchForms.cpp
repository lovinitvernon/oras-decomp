#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

class Unk_DendouWindow {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void Update();
    u8 pad_4[0x84];
    u32 unk_88;
};

struct Unk_DendouInput {
    u8 pad_0[0x4];
    void* unk_4;
    u8 pad_8[0x4];
    void* unk_C;
    u8 pad_10[0x4];
    void* unk_14;
    u8 pad_18[0x4];
    u8 unk_1C;
    u8 pad_1D[0x3];
    Unk_DendouWindow* unk_20;
};

extern "C" {
u32 f_DllDendouPC_00000290(void*);
u32 f_DllDendouPC_00000298(void*);
bool f_DllDendouPC_00000570(void*, u32, u32);
bool f_DllDendouPC_00000578(void*, u32);
bool f_DllDendouPC_00000580(void*, u32, u32);
}

//! DllDendouPC:0x00002C18 f_DllDendouPC_00002C18
extern "C" u32 f_DllDendouPC_00002C18(Unk_DendouInput* object) {
    if (object->unk_1C == 0) {
        object->unk_20->Update();
        u32 state = object->unk_20->unk_88;
        if (state == 1) {
            return 6;
        }
        if (state == 2) {
            return 8;
        }
        if (state == 3) {
            return 7;
        }
    }
    object->unk_1C = 0;
    switch (f_DllDendouPC_00000290(object->unk_14)) {
    case 0:
    case 5:
    case 6:
        break;
    case 1:
    case 2:
    case 4:
        object->unk_1C = 1;
        return 6;
    case 3:
        object->unk_1C = 0;
        return f_DllDendouPC_00000298(object->unk_14);
    }
    if (f_DllDendouPC_00000570(object->unk_C, 0x10, 0)) {
        return 13;
    }
    if (f_DllDendouPC_00000578(object->unk_4, 1) || f_DllDendouPC_00000580(object->unk_C, 0x100, 0)) {
        return 10;
    }
    if (f_DllDendouPC_00000578(object->unk_4, 2) || f_DllDendouPC_00000580(object->unk_C, 0x200, 0)) {
        return 12;
    }
    return 6;
}
