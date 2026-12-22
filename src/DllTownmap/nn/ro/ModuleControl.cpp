#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllTownmap_00000A50(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllTownmap_00013034;
extern const char data_DllTownmap_0000D408[];
extern const char data_DllTownmap_0000D40C[];
extern const char data_DllTownmap_0000F650[];
extern const char data_End_0000F650[];
}

//! DllTownmap:0x0000D34C f_DllTownmap_0000D34C
extern "C" u32 f_DllTownmap_0000D34C(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllTownmap_00013034 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllTownmap_00013034;
        break;
    case 3:
        out[0] = data_DllTownmap_0000D408;
        out[1] = data_DllTownmap_0000D40C;
        break;
    case 4:
        out[0] = data_DllTownmap_0000F650;
        out[1] = data_End_0000F650;
        break;
    default:
        f_DllTownmap_00000A50(Unk_RoRemovedText0);
        f_DllTownmap_00000A50(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
