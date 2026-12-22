#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllTitle_0000DC0C(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0_DllTitle[];
extern const char Unk_RoRemovedText1_DllTitle[];
extern void* data_DllTitle_00022E28;
extern const char data_DllTitle_0001D66C[];
extern const char data_DllTitle_0001D680[];
extern const char data_DllTitle_0001F3F8[];
extern const char data_End_0001F3F8[];
}

//! DllTitle:0x0001CFE4 f_DllTitle_0001CFE4
extern "C" u32 f_DllTitle_0001CFE4(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllTitle_00022E28 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllTitle_00022E28;
        break;
    case 3:
        out[0] = data_DllTitle_0001D66C;
        out[1] = data_DllTitle_0001D680;
        break;
    case 4:
        out[0] = data_DllTitle_0001F3F8;
        out[1] = data_End_0001F3F8;
        break;
    default:
        f_DllTitle_0000DC0C(Unk_RoRemovedText0_DllTitle);
        f_DllTitle_0000DC0C(Unk_RoRemovedText1_DllTitle);
        return 0xD8E12C21;
    }
    return 0;
}
