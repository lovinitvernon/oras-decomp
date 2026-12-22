#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllSecretBaseQR_00000744(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllSecretBaseQR_00007874;
extern const char data_DllSecretBaseQR_0000425C[];
extern const char data_DllSecretBaseQR_00004260[];
extern const char data_DllSecretBaseQR_000055C4[];
extern const char data_End_000055C4[];
}

//! DllSecretBaseQR:0x000041B0 f_DllSecretBaseQR_000041B0
extern "C" u32 f_DllSecretBaseQR_000041B0(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllSecretBaseQR_00007874 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllSecretBaseQR_00007874;
        break;
    case 3:
        out[0] = data_DllSecretBaseQR_0000425C;
        out[1] = data_DllSecretBaseQR_00004260;
        break;
    case 4:
        out[0] = data_DllSecretBaseQR_000055C4;
        out[1] = data_End_000055C4;
        break;
    default:
        f_DllSecretBaseQR_00000744(Unk_RoRemovedText0);
        f_DllSecretBaseQR_00000744(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
