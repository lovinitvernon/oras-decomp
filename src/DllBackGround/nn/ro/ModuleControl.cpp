#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllBackGround_000006A8(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllBackGround_00008D24;
extern const char data_DllBackGround_00004718[];
extern const char data_DllBackGround_0000471C[];
extern const char data_DllBackGround_00007634[];
extern const char data_End_00007634[];
}

//! DllBackGround:0x0000466C f_DllBackGround_0000466C
extern "C" u32 f_DllBackGround_0000466C(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllBackGround_00008D24 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllBackGround_00008D24;
        break;
    case 3:
        out[0] = data_DllBackGround_00004718;
        out[1] = data_DllBackGround_0000471C;
        break;
    case 4:
        out[0] = data_DllBackGround_00007634;
        out[1] = data_End_00007634;
        break;
    default:
        f_DllBackGround_000006A8(Unk_RoRemovedText0);
        f_DllBackGround_000006A8(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
