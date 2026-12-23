#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

struct Unk_7894 {
    u8 pad_0[0x5c];
    void* unk_5C;
    u8 pad_60[0x20];
    void* unk_80;
    void* unk_84;
    u8 pad_88[0x4];
    u32 unk_8C;
    u8 unk_90;
    u8 unk_91;
    u8 pad_92[0x56];
    u8 unk_E8;
    u8 pad_E9[0x3];
    void* unk_EC;
    u8 pad_F0[0x4];
    u32 unk_F4;
    u8 pad_F8[0x12c];
    u8 unk_224;
};

extern "C" {
void f_DllGift_000001A8(void*, u32);
void f_DllGift_00000258(Unk_7894*, u32);
void f_DllGift_00000260(void*, u32, u32, u32);
void f_DllGift_00000648(void*, u32);
void f_DllGift_000008A8(u32, u32, u32);
void f_DllGift_00005658(Unk_7894*, u32, u32, u32, u32);
}

//! DllGift:0x00007894 f_DllGift_00007894
extern "C" void f_DllGift_00007894(Unk_7894* object, u32 kind) {
    if (object->unk_8C != 0) {
        return;
    }
    u32 shown = 1;
    u32 text = 0;
    u32 mode = 0;
    object->unk_F4 = 0;
    switch (kind) {
    case 0:
    case 1:
        shown = 0;
        text = 13;
        break;
    case 2:
        text = 13;
        break;
    case 3:
        shown = 0;
        text = 15;
        break;
    case 4:
        shown = 0;
        text = 0x34;
        break;
    case 5:
        shown = 0;
        text = 0x10;
        break;
    case 7:
        text = 0x14;
        break;
    case 8:
        object->unk_F4 = 1;
        mode = 1;
        text = 0x2B;
        f_DllGift_00000260(object->unk_5C, 1, 0x74, 1);
        break;
    case 14:
        mode = 1;
        text = 0x29;
        f_DllGift_00000260(object->unk_5C, 1, 0x74, 1);
        break;
    case 6:
    case 9:
        f_DllGift_000008A8(0, 0, 0);
        break;
    case 10:
        shown = 0;
        text = 0x3C;
        break;
    case 11:
        shown = 0;
        text = 0x18;
        break;
    case 12:
        object->unk_F4 = 1;
        mode = 1;
        text = 0x1A;
        f_DllGift_00000260(object->unk_5C, 1, 0x74, 1);
        break;
    case 13:
        shown = 0;
        text = 0x3D;
        break;
    }
    f_DllGift_00005658(object, text, 1, shown, mode);
    f_DllGift_00000648(object->unk_80, 0);
    f_DllGift_00000648(object->unk_84, 0);
    object->unk_E8 = kind;
    object->unk_91 = 1;
    object->unk_90 = 1;
    if (object->unk_EC != 0) {
        f_DllGift_000001A8(object->unk_EC, 0);
    }
    f_DllGift_00000258(object, 0);
    object->unk_224 = 0;
}
