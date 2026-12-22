#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllPorocCase_00000CB4(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllPorocCase_000150D0;
extern const char data_DllPorocCase_0000E8D0[];
extern const char data_DllPorocCase_0000E8D4[];
extern const char data_DllPorocCase_00010CC0[];
extern const char data_End_00010CC0[];
}

//! DllPorocCase:0x0000E76C f_DllPorocCase_0000E76C
extern "C" u32 f_DllPorocCase_0000E76C(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllPorocCase_000150D0 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllPorocCase_000150D0;
        break;
    case 3:
        out[0] = data_DllPorocCase_0000E8D0;
        out[1] = data_DllPorocCase_0000E8D4;
        break;
    case 4:
        out[0] = data_DllPorocCase_00010CC0;
        out[1] = data_End_00010CC0;
        break;
    default:
        f_DllPorocCase_00000CB4(Unk_RoRemovedText0);
        f_DllPorocCase_00000CB4(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
