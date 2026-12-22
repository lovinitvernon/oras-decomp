#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllDendouDemo_0000355C(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllDendouDemo_00006544;
extern const char data_DllDendouDemo_00003D1C[];
extern const char data_DllDendouDemo_00003D20[];
extern const char data_DllDendouDemo_00004388[];
extern const char data_End_00004388[];
}

//! DllDendouDemo:0x00003C70 f_DllDendouDemo_00003C70
extern "C" u32 f_DllDendouDemo_00003C70(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllDendouDemo_00006544 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllDendouDemo_00006544;
        break;
    case 3:
        out[0] = data_DllDendouDemo_00003D1C;
        out[1] = data_DllDendouDemo_00003D20;
        break;
    case 4:
        out[0] = data_DllDendouDemo_00004388;
        out[1] = data_End_00004388;
        break;
    default:
        f_DllDendouDemo_0000355C(Unk_RoRemovedText0);
        f_DllDendouDemo_0000355C(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
