#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllUSAreaWaterSurface_00000248(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllUSAreaWaterSurface_00002494;
extern const char data_DllUSAreaWaterSurface_00000BC8[];
extern const char data_DllUSAreaWaterSurface_00000BCC[];
extern const char data_DllUSAreaWaterSurface_000010EC[];
extern const char data_End_000010EC[];
}

//! DllUSAreaWaterSurface:0x00000B1C f_DllUSAreaWaterSurface_00000B1C
extern "C" u32 f_DllUSAreaWaterSurface_00000B1C(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllUSAreaWaterSurface_00002494 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllUSAreaWaterSurface_00002494;
        break;
    case 3:
        out[0] = data_DllUSAreaWaterSurface_00000BC8;
        out[1] = data_DllUSAreaWaterSurface_00000BCC;
        break;
    case 4:
        out[0] = data_DllUSAreaWaterSurface_000010EC;
        out[1] = data_End_000010EC;
        break;
    default:
        f_DllUSAreaWaterSurface_00000248(Unk_RoRemovedText0);
        f_DllUSAreaWaterSurface_00000248(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
