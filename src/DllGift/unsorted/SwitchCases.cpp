#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_Gift {
    u8 pad_0[0x61];
    u8 unk_61;
    u8 pad_62[0x93];
    u8 unk_F5;
    u8 pad_F6[0x3ba];
    u8 unk_4B0;
};

//! DllGift:0x00002B2C f_DllGift_00002B2C
extern "C" u32 f_DllGift_00002B2C(Unk_Gift* object, u32 pane) {
    if (object->unk_4B0 != 0) {
        return 0;
    }
    if (object->unk_61 != 0 && object->unk_61 != 1 && object->unk_61 != 6) {
        return 0;
    }
    {
        s32 index = -1;
        switch (pane) {
        case 187:
            index = 0;
            break;
        case 189:
            index = 1;
            break;
        case 190:
            index = 2;
            break;
        case 191:
            index = 3;
            break;
        case 192:
            index = 4;
            break;
        case 193:
            index = 5;
            break;
        case 194:
            index = 6;
            break;
        case 195:
            index = 7;
            break;
        case 196:
            index = 8;
            break;
        }
        if (index >= 0) {
            object->unk_4B0 = 1;
            object->unk_F5 = 1;
        }
    }
    return 0;
}

struct Unk_GiftListener {
    u32 unk_0;
};

struct Unk_GiftBase {
    u8 pad_0[0x20];
};

struct Unk_GiftMenu : Unk_GiftBase, Unk_GiftListener {
    u8 pad_24[0x3D];
    u8 unk_61;
    u8 pad_62[0x93];
    u8 unk_F5;
    u8 pad_F6[0x3BA];
    u8 unk_4B0;
};

static inline u32 Select(Unk_GiftMenu* object, u32 pane) {
    if (object->unk_4B0 != 0) {
        return 0;
    }
    if (object->unk_61 != 0 && object->unk_61 != 1 && object->unk_61 != 6) {
        return 0;
    }
    {
        s32 index = -1;
        switch (pane) {
        case 187:
            index = 0;
            break;
        case 189:
            index = 1;
            break;
        case 190:
            index = 2;
            break;
        case 191:
            index = 3;
            break;
        case 192:
            index = 4;
            break;
        case 193:
            index = 5;
            break;
        case 194:
            index = 6;
            break;
        case 195:
            index = 7;
            break;
        case 196:
            index = 8;
            break;
        }
        if (index >= 0) {
            object->unk_4B0 = 1;
            object->unk_F5 = 1;
        }
    }
    return 0;
}

//! DllGift:0x00009678 f_DllGift_00009678
extern "C" u32 f_DllGift_00009678(Unk_GiftListener* listener, u32 pane) {
    Unk_GiftMenu& menu = static_cast<Unk_GiftMenu&>(*listener);
    return Select(&menu, pane);
}
