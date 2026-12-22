#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

class Unk_BagWindow {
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

struct Unk_BagInput {
    u8 pad_0[0x4];
    void* unk_4;
    u8 pad_8[0x4];
    void* unk_C;
    u8 pad_10[0x4];
    void* unk_14;
    u8 pad_18[0x8];
    u8 unk_20;
    u8 pad_21[0x3];
    Unk_BagWindow* unk_24;
};

extern "C" {
bool f_DllBag_000004C0(void*, u32, u32);
u32 f_DllBag_00000610(void*);
u32 f_DllBag_00000730(void*);
bool f_DllBag_00000738(void*, u32);
}

//! DllBag:0x0000B004 f_DllBag_0000B004
extern "C" u32 f_DllBag_0000B004(Unk_BagInput* object) {
    if (object->unk_20 == 0) {
        object->unk_24->Update();
        switch (object->unk_24->unk_88) {
        case 2:
            return 3;
        case 3:
            return 4;
        case 4:
            return 2;
        case 5:
            return 1;
        case 1:
            return 0;
        case 0:
        case 6:
        case 7:
            break;
        }
    }
    object->unk_20 = 0;
    switch (f_DllBag_00000610(object->unk_14)) {
    case 1:
        {
            object->unk_20 = 1;
            u32 index = f_DllBag_00000730(object->unk_14);
            if (index == 0) {
                return 9;
            }
            if (index == 1) {
                return 10;
            }
            if (index == 2) {
                return 11;
            }
            if (index == 3) {
                return 12;
            }
            if (index == 4) {
                return 13;
            }
            return 0;
        }
    case 3:
        return 0;
    case 2:
    case 4:
        object->unk_20 = 1;
        return 0;
    case 0:
    case 5:
    case 6:
        break;
    }
    if (f_DllBag_000004C0(object->unk_C, 0x80, 0)) {
        return 8;
    }
    if (f_DllBag_00000738(object->unk_4, 1)) {
        return 5;
    }
    if (f_DllBag_00000738(object->unk_4, 2)) {
        return 6;
    }
    return 0;
}
