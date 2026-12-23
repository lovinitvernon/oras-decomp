#include "types.h"

// The change of a search setting, and the panes that show it. All names are guesses.

struct Unk_4818 {
    u8 pad_0[4];
    void* unk_4;
};

struct Unk_4790_Input {
    u8 pad_0[4];
    u8 unk_4;
    u8 unk_5;
    u8 pad_6[5];
    u8 unk_B;
};

extern "C" {
void f_DllBoxSearch_00000190(void*, u32, u32, u32);
void f_DllBoxSearch_00000198(void*, u32, u32, u32);
void f_DllBoxSearch_000003A8(void*, u32, u32, u32);
void f_DllBoxSearch_000003E8(void*, u32, u32);
void f_DllBoxSearch_00002594(Unk_4818*, u32, u32);
void f_DllBoxSearch_00004818(Unk_4818*, u8);
void f_DllBoxSearch_0000491C(Unk_4818*, u32);
}

//! DllBoxSearch:0x00004790 f_DllBoxSearch_00004790
extern "C" void f_DllBoxSearch_00004790(Unk_4818* object, u32 kind, u32 index, const Unk_4790_Input* input) {
    switch (kind) {
    case 0:
        break;
    case 1:
        if (index != 0) {
            f_DllBoxSearch_00002594(object, index - 1, input->unk_5);
        } else {
            f_DllBoxSearch_00002594(object, 0x12, input->unk_5);
        }
        break;
    case 2:
        if (index != 0) {
            f_DllBoxSearch_00002594(object, input->unk_4, index - 1);
        } else {
            f_DllBoxSearch_00002594(object, input->unk_4, 0x12);
        }
        break;
    case 5:
        f_DllBoxSearch_0000491C(object, input->unk_B);
        break;
    case 6:
        if (index != 0) {
            f_DllBoxSearch_00004818(object, index - 1);
        } else {
            f_DllBoxSearch_00004818(object, 0x19);
        }
        break;
    }
}

//! DllBoxSearch:0x00004818 f_DllBoxSearch_00004818
extern "C" void f_DllBoxSearch_00004818(Unk_4818* object, u8 kind) {
    f_DllBoxSearch_00000198(object->unk_4, 0, 0x120, 1);
    f_DllBoxSearch_00000198(object->unk_4, 0, 0x110, 0);
    f_DllBoxSearch_00000198(object->unk_4, 0, 0x127, 0);
    f_DllBoxSearch_00000198(object->unk_4, 0, 0x129, 0);
    f_DllBoxSearch_00000198(object->unk_4, 0, 0x123, 1);
    if (kind != 0x19) {
        f_DllBoxSearch_000003E8(object->unk_4, 0, kind);
        f_DllBoxSearch_000003A8(object->unk_4, 0, 0x123, 0x91);
        f_DllBoxSearch_00000190(object->unk_4, 0, 0x125, kind + 0xB0);
        f_DllBoxSearch_00000198(object->unk_4, 0, 0x125, 1);
    } else {
        f_DllBoxSearch_00000190(object->unk_4, 0, 0x123, 0x96);
        f_DllBoxSearch_00000198(object->unk_4, 0, 0x125, 0);
    }
}
