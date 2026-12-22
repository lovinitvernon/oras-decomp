#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllUSR113_00000288(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllUSR113_0000351C;
extern const char data_DllUSR113_0000157C[];
extern const char data_DllUSR113_00001580[];
extern const char data_DllUSR113_00002098[];
extern const char data_End_00002098[];
}

//! DllUSR113:0x000014D0 f_DllUSR113_000014D0
extern "C" u32 f_DllUSR113_000014D0(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllUSR113_0000351C = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllUSR113_0000351C;
        break;
    case 3:
        out[0] = data_DllUSR113_0000157C;
        out[1] = data_DllUSR113_00001580;
        break;
    case 4:
        out[0] = data_DllUSR113_00002098;
        out[1] = data_End_00002098;
        break;
    default:
        f_DllUSR113_00000288(Unk_RoRemovedText0);
        f_DllUSR113_00000288(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
