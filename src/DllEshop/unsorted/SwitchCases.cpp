#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_Shop {
    u8 pad_0[0x88];
    u32 unk_88;
    u8 unk_8C;
    u8 unk_8D;
    u8 pad_8E[0xa];
    u8 unk_98;
};

extern "C" {
void f_DllEshop_000001C0(Unk_Shop*, u32);
void f_DllEshop_000015B0(Unk_Shop*, u32, u32, u32, u32);
}

//! DllEshop:0x000016E8 f_DllEshop_000016E8
extern "C" void f_DllEshop_000016E8(Unk_Shop* object, u32 kind) {
    if (object->unk_88 == 0) {
        u32 shown = 1;
        u32 text = 0;
        switch (kind) {
        case 0:
            shown = 0;
            text = 4;
            break;
        case 1:
        case 3:
        case 4:
        case 5:
        case 10:
            shown = 0;
            break;
        }
        f_DllEshop_000015B0(object, text, 1, shown, 0);
        object->unk_98 = kind;
        object->unk_8D = 1;
        object->unk_8C = 1;
        f_DllEshop_000001C0(object, 0);
    }
}
