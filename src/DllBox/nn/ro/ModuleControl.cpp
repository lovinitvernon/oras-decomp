#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllBox_00000A18(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllBox_0002B72C;
extern const char data_DllBox_0001F7EC[];
extern const char data_DllBox_0001F7F0[];
extern const char data_DllBox_00026440[];
extern const char data_End_00026440[];
}

//! DllBox:0x0001F740 f_DllBox_0001F740
extern "C" u32 f_DllBox_0001F740(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllBox_0002B72C = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllBox_0002B72C;
        break;
    case 3:
        out[0] = data_DllBox_0001F7EC;
        out[1] = data_DllBox_0001F7F0;
        break;
    case 4:
        out[0] = data_DllBox_00026440;
        out[1] = data_End_00026440;
        break;
    default:
        f_DllBox_00000A18(Unk_RoRemovedText0);
        f_DllBox_00000A18(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
