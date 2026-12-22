#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllFieldEventFlash_00000204(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllFieldEventFlash_00002334;
extern const char data_DllFieldEventFlash_00000498[];
extern const char data_DllFieldEventFlash_0000049C[];
extern const char data_DllFieldEventFlash_00001044[];
extern const char data_End_00001044[];
}

//! DllFieldEventFlash:0x000003EC f_DllFieldEventFlash_000003EC
extern "C" u32 f_DllFieldEventFlash_000003EC(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllFieldEventFlash_00002334 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllFieldEventFlash_00002334;
        break;
    case 3:
        out[0] = data_DllFieldEventFlash_00000498;
        out[1] = data_DllFieldEventFlash_0000049C;
        break;
    case 4:
        out[0] = data_DllFieldEventFlash_00001044;
        out[1] = data_End_00001044;
        break;
    default:
        f_DllFieldEventFlash_00000204(Unk_RoRemovedText0);
        f_DllFieldEventFlash_00000204(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
