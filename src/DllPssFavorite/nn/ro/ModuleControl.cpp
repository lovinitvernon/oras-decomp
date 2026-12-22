#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllPssFavorite_00000440(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllPssFavorite_00004DB4;
extern const char data_DllPssFavorite_00002308[];
extern const char data_DllPssFavorite_0000230C[];
extern const char data_DllPssFavorite_000033E8[];
extern const char data_End_000033E8[];
}

//! DllPssFavorite:0x0000225C f_DllPssFavorite_0000225C
extern "C" u32 f_DllPssFavorite_0000225C(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllPssFavorite_00004DB4 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllPssFavorite_00004DB4;
        break;
    case 3:
        out[0] = data_DllPssFavorite_00002308;
        out[1] = data_DllPssFavorite_0000230C;
        break;
    case 4:
        out[0] = data_DllPssFavorite_000033E8;
        out[1] = data_End_000033E8;
        break;
    default:
        f_DllPssFavorite_00000440(Unk_RoRemovedText0);
        f_DllPssFavorite_00000440(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
