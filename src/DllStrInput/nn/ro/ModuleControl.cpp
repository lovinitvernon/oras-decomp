#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllStrInput_00006958(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllStrInput_0000B708;
extern const char data_DllStrInput_00006B44[];
extern const char data_DllStrInput_00006B48[];
extern const char data_DllStrInput_0000966C[];
extern const char data_End_0000966C[];
}

//! DllStrInput:0x00006A98 f_DllStrInput_00006A98
extern "C" u32 f_DllStrInput_00006A98(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllStrInput_0000B708 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllStrInput_0000B708;
        break;
    case 3:
        out[0] = data_DllStrInput_00006B44;
        out[1] = data_DllStrInput_00006B48;
        break;
    case 4:
        out[0] = data_DllStrInput_0000966C;
        out[1] = data_End_0000966C;
        break;
    default:
        f_DllStrInput_00006958(Unk_RoRemovedText0);
        f_DllStrInput_00006958(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
