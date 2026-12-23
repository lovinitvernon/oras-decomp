#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

struct Unk_1198_State {
    u8 pad_0[0x48];
    void* unk_48;
    u8 pad_4C[0x4];
    u32 unk_50;
    u32 unk_54;
    u8 pad_58[0x4];
    u32 unk_5C;
    u32 unk_60;
};

struct Unk_1198 {
    u8 pad_0[0x28];
    Unk_1198_State* unk_28;
};

extern "C" {
void f_DllBoxSearch_000001B8(u32, u32, u32);
u32 f_DllBoxSearch_00000270(Unk_1198*);
u32 f_DllBoxSearch_000002F0(void*);
u32 f_DllBoxSearch_000002F8(Unk_1198*);
}

//! DllBoxSearch:0x00001198 f_DllBoxSearch_00001198
extern "C" u32 f_DllBoxSearch_00001198(Unk_1198* object, u32 kind, u32 argument, u32 key) {
    switch (kind) {
    case 0:
        return f_DllBoxSearch_000002F0(object->unk_28->unk_48);
    case 1:
    case 2:
        return 0x13;
    case 3:
        if (object->unk_28->unk_5C != 0) {
            return object->unk_28->unk_60;
        }
        break;
    case 4:
        return f_DllBoxSearch_000002F8(object) + 1;
    case 5:
        if (object->unk_28->unk_50 != 0) {
            return object->unk_28->unk_54;
        }
        break;
    case 6:
        return 0x1A;
    case 7:
        return 4;
    case 8:
        return 3;
    case 9:
        return 6;
    case 10:
        if (key == 7) {
            return 3;
        }
        if (key == 9) {
            return 1;
        }
        return 5;
    case 11:
        {
            u32 mode = f_DllBoxSearch_00000270(object);
            u32 value;
            if (mode == 1) {
                value = 10;
            } else if (mode != 8) {
                value = 26;
            } else {
                value = 14;
            }
            return value + 1;
        }
    }
    f_DllBoxSearch_000001B8(0, 0, 0);
    return 0;
}
