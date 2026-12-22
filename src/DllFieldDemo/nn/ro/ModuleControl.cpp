#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllFieldDemo_0000215C(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllFieldDemo_00004F40;
extern const char data_DllFieldDemo_000022B4[];
extern const char data_DllFieldDemo_000022B8[];
extern const char data_DllFieldDemo_000031D0[];
extern const char data_End_000031D0[];
}

//! DllFieldDemo:0x00002208 f_DllFieldDemo_00002208
extern "C" u32 f_DllFieldDemo_00002208(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllFieldDemo_00004F40 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllFieldDemo_00004F40;
        break;
    case 3:
        out[0] = data_DllFieldDemo_000022B4;
        out[1] = data_DllFieldDemo_000022B8;
        break;
    case 4:
        out[0] = data_DllFieldDemo_000031D0;
        out[1] = data_End_000031D0;
        break;
    default:
        f_DllFieldDemo_0000215C(Unk_RoRemovedText0);
        f_DllFieldDemo_0000215C(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
