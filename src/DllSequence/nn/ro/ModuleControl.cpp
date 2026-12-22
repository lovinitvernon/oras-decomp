#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllSequence_00000FBC(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllSequence_00023824;
extern const char data_DllSequence_00014710[];
extern const char data_DllSequence_00014714[];
extern const char data_DllSequence_0001959C[];
extern const char data_End_0001959C[];
}

//! DllSequence:0x00014664 f_DllSequence_00014664
extern "C" u32 f_DllSequence_00014664(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllSequence_00023824 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllSequence_00023824;
        break;
    case 3:
        out[0] = data_DllSequence_00014710;
        out[1] = data_DllSequence_00014714;
        break;
    case 4:
        out[0] = data_DllSequence_0001959C;
        out[1] = data_End_0001959C;
        break;
    default:
        f_DllSequence_00000FBC(Unk_RoRemovedText0);
        f_DllSequence_00000FBC(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
