#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllFatalErrorProc_00000280(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllFatalErrorProc_0000254C;
extern const char data_DllFatalErrorProc_0000086C[];
extern const char data_DllFatalErrorProc_00000870[];
extern const char data_DllFatalErrorProc_000010A0[];
extern const char data_End_000010A0[];
}

//! DllFatalErrorProc:0x000007C0 f_DllFatalErrorProc_000007C0
extern "C" u32 f_DllFatalErrorProc_000007C0(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllFatalErrorProc_0000254C = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllFatalErrorProc_0000254C;
        break;
    case 3:
        out[0] = data_DllFatalErrorProc_0000086C;
        out[1] = data_DllFatalErrorProc_00000870;
        break;
    case 4:
        out[0] = data_DllFatalErrorProc_000010A0;
        out[1] = data_End_000010A0;
        break;
    default:
        f_DllFatalErrorProc_00000280(Unk_RoRemovedText0);
        f_DllFatalErrorProc_00000280(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
