#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllShinkaDemo_00003AE4(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllShinkaDemo_00006964;
extern const char data_DllShinkaDemo_00003CC4[];
extern const char data_DllShinkaDemo_00003CC8[];
extern const char data_DllShinkaDemo_00004304[];
extern const char data_End_00004304[];
}

//! DllShinkaDemo:0x00003C18 f_DllShinkaDemo_00003C18
extern "C" u32 f_DllShinkaDemo_00003C18(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllShinkaDemo_00006964 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllShinkaDemo_00006964;
        break;
    case 3:
        out[0] = data_DllShinkaDemo_00003CC4;
        out[1] = data_DllShinkaDemo_00003CC8;
        break;
    case 4:
        out[0] = data_DllShinkaDemo_00004304;
        out[1] = data_End_00004304;
        break;
    default:
        f_DllShinkaDemo_00003AE4(Unk_RoRemovedText0);
        f_DllShinkaDemo_00003AE4(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
