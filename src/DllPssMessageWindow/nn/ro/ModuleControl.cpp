#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllPssMessageWindow_000003D0(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllPssMessageWindow_00003E30;
extern const char data_DllPssMessageWindow_00001DEC[];
extern const char data_DllPssMessageWindow_00001DF0[];
extern const char data_DllPssMessageWindow_00002310[];
extern const char data_End_00002310[];
}

//! DllPssMessageWindow:0x00001D40 f_DllPssMessageWindow_00001D40
extern "C" u32 f_DllPssMessageWindow_00001D40(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllPssMessageWindow_00003E30 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllPssMessageWindow_00003E30;
        break;
    case 3:
        out[0] = data_DllPssMessageWindow_00001DEC;
        out[1] = data_DllPssMessageWindow_00001DF0;
        break;
    case 4:
        out[0] = data_DllPssMessageWindow_00002310;
        out[1] = data_End_00002310;
        break;
    default:
        f_DllPssMessageWindow_000003D0(Unk_RoRemovedText0);
        f_DllPssMessageWindow_000003D0(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
