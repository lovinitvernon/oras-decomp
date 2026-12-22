#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllReport_00000750(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllReport_000065A0;
extern const char data_DllReport_00003214[];
extern const char data_DllReport_00003218[];
extern const char data_DllReport_000042B4[];
extern const char data_End_000042B4[];
}

//! DllReport:0x00003168 f_DllReport_00003168
extern "C" u32 f_DllReport_00003168(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllReport_000065A0 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllReport_000065A0;
        break;
    case 3:
        out[0] = data_DllReport_00003214;
        out[1] = data_DllReport_00003218;
        break;
    case 4:
        out[0] = data_DllReport_000042B4;
        out[1] = data_End_000042B4;
        break;
    default:
        f_DllReport_00000750(Unk_RoRemovedText0);
        f_DllReport_00000750(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
