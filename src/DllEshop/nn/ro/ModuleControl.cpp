#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllEshop_00000548(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllEshop_00005294;
extern const char data_DllEshop_00002994[];
extern const char data_DllEshop_00002998[];
extern const char data_DllEshop_0000345C[];
extern const char data_End_0000345C[];
}

//! DllEshop:0x000028E8 f_DllEshop_000028E8
extern "C" u32 f_DllEshop_000028E8(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllEshop_00005294 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllEshop_00005294;
        break;
    case 3:
        out[0] = data_DllEshop_00002994;
        out[1] = data_DllEshop_00002998;
        break;
    case 4:
        out[0] = data_DllEshop_0000345C;
        out[1] = data_End_0000345C;
        break;
    default:
        f_DllEshop_00000548(Unk_RoRemovedText0);
        f_DllEshop_00000548(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
