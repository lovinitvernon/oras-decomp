#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllNuts_00000CE4(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllNuts_00010FDC;
extern const char data_DllNuts_00008A48[];
extern const char data_DllNuts_00008A4C[];
extern const char data_DllNuts_0000E758[];
extern const char data_End_0000E758[];
}

//! DllNuts:0x00008998 f_DllNuts_00008998
extern "C" u32 f_DllNuts_00008998(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllNuts_00010FDC = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllNuts_00010FDC;
        break;
    case 3:
        out[0] = data_DllNuts_00008A48;
        out[1] = data_DllNuts_00008A4C;
        break;
    case 4:
        out[0] = data_DllNuts_0000E758;
        out[1] = data_End_0000E758;
        break;
    default:
        f_DllNuts_00000CE4(Unk_RoRemovedText0);
        f_DllNuts_00000CE4(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
