#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllPssPlaySelect_000002D8(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllPssPlaySelect_000038E8;
extern const char data_DllPssPlaySelect_00001114[];
extern const char data_DllPssPlaySelect_00001118[];
extern const char data_DllPssPlaySelect_0000232C[];
extern const char data_End_0000232C[];
}

//! DllPssPlaySelect:0x00001068 f_DllPssPlaySelect_00001068
extern "C" u32 f_DllPssPlaySelect_00001068(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllPssPlaySelect_000038E8 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllPssPlaySelect_000038E8;
        break;
    case 3:
        out[0] = data_DllPssPlaySelect_00001114;
        out[1] = data_DllPssPlaySelect_00001118;
        break;
    case 4:
        out[0] = data_DllPssPlaySelect_0000232C;
        out[1] = data_End_0000232C;
        break;
    default:
        f_DllPssPlaySelect_000002D8(Unk_RoRemovedText0);
        f_DllPssPlaySelect_000002D8(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
