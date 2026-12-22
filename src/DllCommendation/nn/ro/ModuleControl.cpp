#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllCommendation_0000117C(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllCommendation_000039DC;
extern const char data_DllCommendation_00001334[];
extern const char data_DllCommendation_00001338[];
extern const char data_DllCommendation_0000227C[];
extern const char data_End_0000227C[];
}

//! DllCommendation:0x00001288 f_DllCommendation_00001288
extern "C" u32 f_DllCommendation_00001288(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllCommendation_000039DC = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllCommendation_000039DC;
        break;
    case 3:
        out[0] = data_DllCommendation_00001334;
        out[1] = data_DllCommendation_00001338;
        break;
    case 4:
        out[0] = data_DllCommendation_0000227C;
        out[1] = data_End_0000227C;
        break;
    default:
        f_DllCommendation_0000117C(Unk_RoRemovedText0);
        f_DllCommendation_0000117C(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
