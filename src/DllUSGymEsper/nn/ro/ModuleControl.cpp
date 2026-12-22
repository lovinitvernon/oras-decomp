#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllUSGymEsper_00000C6C(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllUSGymEsper_000037F4;
extern const char data_DllUSGymEsper_00001478[];
extern const char data_DllUSGymEsper_0000147C[];
extern const char data_DllUSGymEsper_000021B0[];
extern const char data_End_000021B0[];
}

//! DllUSGymEsper:0x000013CC f_DllUSGymEsper_000013CC
extern "C" u32 f_DllUSGymEsper_000013CC(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllUSGymEsper_000037F4 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllUSGymEsper_000037F4;
        break;
    case 3:
        out[0] = data_DllUSGymEsper_00001478;
        out[1] = data_DllUSGymEsper_0000147C;
        break;
    case 4:
        out[0] = data_DllUSGymEsper_000021B0;
        out[1] = data_End_000021B0;
        break;
    default:
        f_DllUSGymEsper_00000C6C(Unk_RoRemovedText0);
        f_DllUSGymEsper_00000C6C(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
