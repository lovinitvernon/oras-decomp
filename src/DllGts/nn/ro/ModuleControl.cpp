#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllGts_00000EBC(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllGts_00027FDC;
extern const char data_DllGts_0001CCCC[];
extern const char data_DllGts_0001CCD0[];
extern const char data_DllGts_00020A68[];
extern const char data_End_00020A68[];
}

//! DllGts:0x0001C478 f_DllGts_0001C478
extern "C" u32 f_DllGts_0001C478(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllGts_00027FDC = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllGts_00027FDC;
        break;
    case 3:
        out[0] = data_DllGts_0001CCCC;
        out[1] = data_DllGts_0001CCD0;
        break;
    case 4:
        out[0] = data_DllGts_00020A68;
        out[1] = data_End_00020A68;
        break;
    default:
        f_DllGts_00000EBC(Unk_RoRemovedText0);
        f_DllGts_00000EBC(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
