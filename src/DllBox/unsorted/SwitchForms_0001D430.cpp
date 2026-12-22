#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

class Unk_BoxWindow {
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

struct Unk_BoxInput {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[0x4];
    void* unk_18;
    void* unk_1C;
    u8 pad_20[0x8];
    Unk_BoxWindow* unk_28;
};

extern "C" {
u32 f_DllBox_000002A0(void*);
u32 f_DllBox_000002A8(void*);
u32 f_DllBox_00000358(void*);
bool f_DllBox_000002B8(void*, u32, u32);
bool f_DllBox_00000890(void*, u32, u32);
s32 f_DllBox_000002C0(void*);
}

static inline u32 GetTouch(Unk_BoxInput* object) {
    u32 button = f_DllBox_000002A8(object->unk_18);
    if (button == 145) {
        return 2;
    }
    if (button == 139) {
        return 3;
    }
    if (button == 141) {
        return 4;
    }
    if (button == 142) {
        return 5;
    }
    if (button == 143) {
        return 1;
    }
    if (button == 128) {
        return 6;
    }
    if (button == 130) {
        return 8;
    }
    if (button == 131) {
        return 10;
    }
    return 0;
}

//! DllBox:0x0001D430 f_DllBox_0001D430
extern "C" u32 f_DllBox_0001D430(Unk_BoxInput* object) {
    object->unk_28->Update();
    switch (f_DllBox_000002A0(object->unk_18)) {
    case 1:
        if (f_DllBox_00000358(object->unk_18) < 0x1E) {
            return 11;
        }
        return 0;
    case 3:
        return GetTouch(object);
    case 2:
    case 4:
        return 0;
    case 0:
    case 5:
    case 6:
        break;
    }
    if (f_DllBox_000002B8(object->unk_10, 0x20, 0)) {
        return 14;
    }
    if (f_DllBox_000002B8(object->unk_10, 0x10, 0)) {
        return 13;
    }
    if (f_DllBox_00000890(object->unk_10, 0x100, 0)) {
        return 7;
    }
    if (f_DllBox_00000890(object->unk_10, 0x200, 0)) {
        return 9;
    }
    if (f_DllBox_000002C0(object->unk_1C) == -3) {
        return 12;
    }
    return 0;
}
