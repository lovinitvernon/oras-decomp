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
};

struct Unk_BagInput {
    u8 pad_0[0x4];
    void* unk_4;
    u8 pad_8[0x4];
    void* unk_C;
    void* unk_10;
    u8 pad_14[0x8];
    void* unk_1C;
    u8 pad_20[0x4];
    Unk_BagWindow* unk_24;
};

extern "C" {
bool f_DllBag_000004C0(void*, u32, u32);
u32 f_DllBag_00000610(void*);
u32 f_DllBag_00000618(void*);
u32 f_DllBag_00000730(void*);
bool f_DllBag_00000738(void*, u32);
bool f_DllBag_00000C58(void*);
}

//! DllBag:0x00013C84 f_DllBag_00013C84
extern "C" u32 f_DllBag_00013C84(Unk_BagInput* object) {
    object->unk_24->Update();
    switch (f_DllBag_00000610(object->unk_1C)) {
    case 1:
        if (f_DllBag_00000C58(object->unk_10)) {
            u32 count = f_DllBag_00000730(object->unk_1C);
            if (count == 1) {
                return 7;
            }
            if (count == 2) {
                return 5;
            }
        }
        return 0;
    case 2:
    case 4:
        return 0;
    case 3:
        {
            u32 button = f_DllBag_00000618(object->unk_1C);
            if (button == 0) {
                return 1;
            }
            if (button == 3) {
                return 3;
            }
            return 0;
        }
    case 0:
    case 5:
    case 6:
        break;
    }
    if (f_DllBag_000004C0(object->unk_C, 0x10, 0)) {
        return 2;
    }
    if (f_DllBag_000004C0(object->unk_C, 0x20, 0)) {
        return 4;
    }
    if (f_DllBag_00000738(object->unk_4, 4)) {
        return 6;
    }
    if (f_DllBag_00000738(object->unk_4, 8)) {
        return 8;
    }
    if (f_DllBag_00000738(object->unk_4, 1)) {
        return 9;
    }
    if (f_DllBag_00000738(object->unk_4, 2)) {
        return 10;
    }
    return 0;
}
