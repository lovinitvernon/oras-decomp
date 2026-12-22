#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllVSDemo_00000418(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllVSDemo_00005044;
extern const char data_DllVSDemo_00002D1C[];
extern const char data_DllVSDemo_00002D20[];
extern const char data_DllVSDemo_00003578[];
extern const char data_End_00003578[];
}

//! DllVSDemo:0x00002C64 f_DllVSDemo_00002C64
extern "C" u32 f_DllVSDemo_00002C64(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllVSDemo_00005044 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllVSDemo_00005044;
        break;
    case 3:
        out[0] = data_DllVSDemo_00002D1C;
        out[1] = data_DllVSDemo_00002D20;
        break;
    case 4:
        out[0] = data_DllVSDemo_00003578;
        out[1] = data_End_00003578;
        break;
    default:
        f_DllVSDemo_00000418(Unk_RoRemovedText0);
        f_DllVSDemo_00000418(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
