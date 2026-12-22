#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllPCMenu_00002BE8(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllPCMenu_000052B8;
extern const char data_DllPCMenu_00002DC8[];
extern const char data_DllPCMenu_00002DCC[];
extern const char data_DllPCMenu_00003490[];
extern const char data_End_00003490[];
}

//! DllPCMenu:0x00002D1C f_DllPCMenu_00002D1C
extern "C" u32 f_DllPCMenu_00002D1C(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllPCMenu_000052B8 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllPCMenu_000052B8;
        break;
    case 3:
        out[0] = data_DllPCMenu_00002DC8;
        out[1] = data_DllPCMenu_00002DCC;
        break;
    case 4:
        out[0] = data_DllPCMenu_00003490;
        out[1] = data_End_00003490;
        break;
    default:
        f_DllPCMenu_00002BE8(Unk_RoRemovedText0);
        f_DllPCMenu_00002BE8(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
