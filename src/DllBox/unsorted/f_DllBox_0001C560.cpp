// file: src/main/unsorted/f_DllBox_0001C560__DllBox_0x0001C560.cpp
#include "types.h"
#include "Unk_Vector3.h"

// The input step of a box screen. The classes, their fields and their names are guesses: only the offsets are the game's.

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
    u8 pad_4[0x84];
    u32 unk_88;
};

struct Unk_BoxInput {
    u8 pad_0[0x8];
    void* unk_8;
    u8 pad_C[0x4];
    void* unk_10;
    u8 pad_14[0x4];
    void* unk_18;
    void* unk_1C;
    u8 unk_20;
    u8 pad_21[0x7];
    Unk_BoxWindow* unk_28;
};

extern "C" {
u32 f_DllBox_000001E0(void*);
u32 f_DllBox_000002A0(void*);
u32 f_DllBox_000002A8(void*);
void f_DllBox_000002B0(void*, u8);
bool f_DllBox_000002B8(void*, u32, u32);
s32 f_DllBox_000002C0(void*);
u32 f_DllBox_00000358(void*);
void f_DllBox_00000888(void*, u32);
bool f_DllBox_00000890(void*, u32, u32);
u32 f_DllBox_000112B0(Unk_BoxInput*, u32);
}

//! DllBox:0x0001C560 f_DllBox_0001C560
static void Press(Unk_BoxInput* object, u32 index) {
    f_DllBox_000002B0(object->unk_1C, f_DllBox_000112B0(object, index));
}
static void Set(Unk_BoxInput* object, u32 value) {
    f_DllBox_000002B0(object->unk_1C, value);
}
extern "C" u32 f_DllBox_0001C560(Unk_BoxInput* object) {
    if (object->unk_20 == 0) {
        object->unk_28->Update();
        u32 state = object->unk_28->unk_88;
        if (state == 1) {
            return 0;
        }
        if (state == 3) {
            return 1;
        }
        if (state == 5) {
            {
                u32 index = f_DllBox_000112B0(object, 0x81);
                Set(object, index);
            }
            return 3;
        }
    }
    object->unk_20 = 0;
    switch (f_DllBox_000002A0(object->unk_18)) {
    case 1:
        {
            object->unk_20 = 1;
            u32 index = f_DllBox_00000358(object->unk_18);
            if (index < 0x24) {
                Press(object, index);
                return 0xA;
            }
            return 0;
        }
    case 2:
    case 4:
        object->unk_20 = 1;
        return 0;
    case 3:
        {
            u32 button = f_DllBox_000002A8(object->unk_18);
            if (button == 0x82) {
                {
                    u32 index = f_DllBox_000112B0(object, 0x80);
                    Set(object, index);
                }
                return 5;
            }
            if (button == 0x83) {
                {
                    u32 index = f_DllBox_000112B0(object, 0x80);
                    Set(object, index);
                }
                return 7;
            }
            if (button == 0x80) {
                {
                    u32 index = f_DllBox_000112B0(object, 0x80);
                    Set(object, index);
                }
                return 2;
            }
            if (button < 0x24) {
                return 9;
            }
            return 0;
        }
    case 0:
        break;
    }
    if (f_DllBox_000002B8(object->unk_10, 0x10, 0)) {
        u32 at = f_DllBox_000001E0(object->unk_1C);
        if (at == 0x80) {
            return 0;
        }
        Unk_BoxWindow* window;
        u32 id;
        if (at == 0x81) {
            window = object->unk_28;
            id = 8;
        } else {
            return 9;
        }
        f_DllBox_00000888(window, id);
    } else if (f_DllBox_00000890(object->unk_10, 0x100, 0)) {
        {
            u32 index = f_DllBox_000112B0(object, 0x80);
            Set(object, index);
        }
        return 4;
    } else if (f_DllBox_00000890(object->unk_10, 0x200, 0)) {
        {
            u32 index = f_DllBox_000112B0(object, 0x80);
            Set(object, index);
        }
        return 6;
    } else {
        switch (f_DllBox_000002C0(object->unk_1C)) {
        case -6:
            if (f_DllBox_000001E0(object->unk_1C) == 0x80) {
                return 4;
            }
            break;
        case -5:
            if (f_DllBox_000001E0(object->unk_1C) == 0x80) {
                return 6;
            }
            break;
        case -3:
            return 8;
        }
    }
    return 0;
}
