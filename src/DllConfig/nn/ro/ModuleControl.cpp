#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllConfig_0000302C(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllConfig_0000622C;
extern const char data_DllConfig_00003D70[];
extern const char data_DllConfig_00003D74[];
extern const char data_DllConfig_000046A4[];
extern const char data_End_000046A4[];
}

//! DllConfig:0x00003CC0 f_DllConfig_00003CC0
extern "C" u32 f_DllConfig_00003CC0(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllConfig_0000622C = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllConfig_0000622C;
        break;
    case 3:
        out[0] = data_DllConfig_00003D70;
        out[1] = data_DllConfig_00003D74;
        break;
    case 4:
        out[0] = data_DllConfig_000046A4;
        out[1] = data_End_000046A4;
        break;
    default:
        f_DllConfig_0000302C(Unk_RoRemovedText0);
        f_DllConfig_0000302C(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
