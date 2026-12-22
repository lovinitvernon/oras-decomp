#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllPssAssistPower_00000630(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllPssAssistPower_00006150;
extern const char data_DllPssAssistPower_000030D8[];
extern const char data_DllPssAssistPower_000030DC[];
extern const char data_DllPssAssistPower_00004700[];
extern const char data_End_00004700[];
}

//! DllPssAssistPower:0x0000302C f_DllPssAssistPower_0000302C
extern "C" u32 f_DllPssAssistPower_0000302C(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllPssAssistPower_00006150 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllPssAssistPower_00006150;
        break;
    case 3:
        out[0] = data_DllPssAssistPower_000030D8;
        out[1] = data_DllPssAssistPower_000030DC;
        break;
    case 4:
        out[0] = data_DllPssAssistPower_00004700;
        out[1] = data_End_00004700;
        break;
    default:
        f_DllPssAssistPower_00000630(Unk_RoRemovedText0);
        f_DllPssAssistPower_00000630(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
