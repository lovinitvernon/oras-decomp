#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllUSAreaBridge_000013DC(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllUSAreaBridge_000049B8;
extern const char data_DllUSAreaBridge_00002958[];
extern const char data_DllUSAreaBridge_0000295C[];
extern const char data_DllUSAreaBridge_00003234[];
extern const char data_End_00003234[];
}

//! DllUSAreaBridge:0x000028AC f_DllUSAreaBridge_000028AC
extern "C" u32 f_DllUSAreaBridge_000028AC(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllUSAreaBridge_000049B8 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllUSAreaBridge_000049B8;
        break;
    case 3:
        out[0] = data_DllUSAreaBridge_00002958;
        out[1] = data_DllUSAreaBridge_0000295C;
        break;
    case 4:
        out[0] = data_DllUSAreaBridge_00003234;
        out[1] = data_End_00003234;
        break;
    default:
        f_DllUSAreaBridge_000013DC(Unk_RoRemovedText0);
        f_DllUSAreaBridge_000013DC(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
