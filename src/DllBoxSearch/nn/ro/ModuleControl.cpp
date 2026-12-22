#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllBoxSearch_00002378(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllBoxSearch_000087B4;
extern const char data_DllBoxSearch_000053E0[];
extern const char data_DllBoxSearch_000053E4[];
extern const char data_DllBoxSearch_000069A0[];
extern const char data_End_000069A0[];
}

//! DllBoxSearch:0x00005334 f_DllBoxSearch_00005334
extern "C" u32 f_DllBoxSearch_00005334(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllBoxSearch_000087B4 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllBoxSearch_000087B4;
        break;
    case 3:
        out[0] = data_DllBoxSearch_000053E0;
        out[1] = data_DllBoxSearch_000053E4;
        break;
    case 4:
        out[0] = data_DllBoxSearch_000069A0;
        out[1] = data_End_000069A0;
        break;
    default:
        f_DllBoxSearch_00002378(Unk_RoRemovedText0);
        f_DllBoxSearch_00002378(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
