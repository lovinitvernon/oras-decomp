#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllUSAreaTenji_000001C0(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllUSAreaTenji_00002308;
extern const char data_DllUSAreaTenji_0000043C[];
extern const char data_DllUSAreaTenji_00000440[];
extern const char data_DllUSAreaTenji_000010C4[];
extern const char data_End_000010C4[];
}

//! DllUSAreaTenji:0x00000390 f_DllUSAreaTenji_00000390
extern "C" u32 f_DllUSAreaTenji_00000390(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllUSAreaTenji_00002308 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllUSAreaTenji_00002308;
        break;
    case 3:
        out[0] = data_DllUSAreaTenji_0000043C;
        out[1] = data_DllUSAreaTenji_00000440;
        break;
    case 4:
        out[0] = data_DllUSAreaTenji_000010C4;
        out[1] = data_End_000010C4;
        break;
    default:
        f_DllUSAreaTenji_000001C0(Unk_RoRemovedText0);
        f_DllUSAreaTenji_000001C0(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
