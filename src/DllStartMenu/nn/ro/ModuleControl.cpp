#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllStartMenu_00000954(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllStartMenu_00003DF4;
extern const char data_DllStartMenu_00001DBC[];
extern const char data_DllStartMenu_00001DC0[];
extern const char data_DllStartMenu_000022C8[];
extern const char data_End_000022C8[];
}

//! DllStartMenu:0x00001D04 f_DllStartMenu_00001D04
extern "C" u32 f_DllStartMenu_00001D04(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllStartMenu_00003DF4 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllStartMenu_00003DF4;
        break;
    case 3:
        out[0] = data_DllStartMenu_00001DBC;
        out[1] = data_DllStartMenu_00001DC0;
        break;
    case 4:
        out[0] = data_DllStartMenu_000022C8;
        out[1] = data_End_000022C8;
        break;
    default:
        f_DllStartMenu_00000954(Unk_RoRemovedText0);
        f_DllStartMenu_00000954(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
