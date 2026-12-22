#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllHologramMail_00000DB0(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllHologramMail_000147E0;
extern const char data_DllHologramMail_0000DFD8[];
extern const char data_DllHologramMail_0000DFDC[];
extern const char data_DllHologramMail_0000F43C[];
extern const char data_End_0000F43C[];
}

//! DllHologramMail:0x0000DA74 f_DllHologramMail_0000DA74
extern "C" u32 f_DllHologramMail_0000DA74(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllHologramMail_000147E0 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllHologramMail_000147E0;
        break;
    case 3:
        out[0] = data_DllHologramMail_0000DFD8;
        out[1] = data_DllHologramMail_0000DFDC;
        break;
    case 4:
        out[0] = data_DllHologramMail_0000F43C;
        out[1] = data_End_0000F43C;
        break;
    default:
        f_DllHologramMail_00000DB0(Unk_RoRemovedText0);
        f_DllHologramMail_00000DB0(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
