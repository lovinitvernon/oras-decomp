#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllSkyTrip_00000D00(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllSkyTrip_000116A0;
extern const char data_DllSkyTrip_0000CC90[];
extern const char data_DllSkyTrip_0000CC94[];
extern const char data_DllSkyTrip_0000E074[];
extern const char data_End_0000E074[];
}

//! DllSkyTrip:0x0000CBE4 f_DllSkyTrip_0000CBE4
extern "C" u32 f_DllSkyTrip_0000CBE4(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllSkyTrip_000116A0 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllSkyTrip_000116A0;
        break;
    case 3:
        out[0] = data_DllSkyTrip_0000CC90;
        out[1] = data_DllSkyTrip_0000CC94;
        break;
    case 4:
        out[0] = data_DllSkyTrip_0000E074;
        out[1] = data_End_0000E074;
        break;
    default:
        f_DllSkyTrip_00000D00(Unk_RoRemovedText0);
        f_DllSkyTrip_00000D00(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
