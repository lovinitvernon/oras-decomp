#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllField_00005D38(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllField_00142450;
extern const char data_DllField_000F0458[];
extern const char data_DllField_000F0498[];
extern const char data_DllField_0010E9B8[];
extern const char data_End_0010E9B8[];
}

//! DllField:0x000EB854 f_DllField_000EB854
extern "C" u32 f_DllField_000EB854(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllField_00142450 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllField_00142450;
        break;
    case 3:
        out[0] = data_DllField_000F0458;
        out[1] = data_DllField_000F0498;
        break;
    case 4:
        out[0] = data_DllField_0010E9B8;
        out[1] = data_End_0010E9B8;
        break;
    default:
        f_DllField_00005D38(Unk_RoRemovedText0);
        f_DllField_00005D38(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
