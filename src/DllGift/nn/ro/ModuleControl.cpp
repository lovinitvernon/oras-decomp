#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllGift_00000B00(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllGift_0000D874;
extern const char data_DllGift_000099C8[];
extern const char data_DllGift_000099CC[];
extern const char data_DllGift_0000AB60[];
extern const char data_End_0000AB60[];
}

//! DllGift:0x0000991C f_DllGift_0000991C
extern "C" u32 f_DllGift_0000991C(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllGift_0000D874 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllGift_0000D874;
        break;
    case 3:
        out[0] = data_DllGift_000099C8;
        out[1] = data_DllGift_000099CC;
        break;
    case 4:
        out[0] = data_DllGift_0000AB60;
        out[1] = data_End_0000AB60;
        break;
    default:
        f_DllGift_00000B00(Unk_RoRemovedText0);
        f_DllGift_00000B00(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
