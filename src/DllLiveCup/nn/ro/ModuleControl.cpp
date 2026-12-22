#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllLiveCup_00000760(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllLiveCup_000103C0;
extern const char data_DllLiveCup_0000A874[];
extern const char data_DllLiveCup_0000A878[];
extern const char data_DllLiveCup_0000C150[];
extern const char data_End_0000C150[];
}

//! DllLiveCup:0x0000A7C8 f_DllLiveCup_0000A7C8
extern "C" u32 f_DllLiveCup_0000A7C8(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllLiveCup_000103C0 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllLiveCup_000103C0;
        break;
    case 3:
        out[0] = data_DllLiveCup_0000A874;
        out[1] = data_DllLiveCup_0000A878;
        break;
    case 4:
        out[0] = data_DllLiveCup_0000C150;
        out[1] = data_End_0000C150;
        break;
    default:
        f_DllLiveCup_00000760(Unk_RoRemovedText0);
        f_DllLiveCup_00000760(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
