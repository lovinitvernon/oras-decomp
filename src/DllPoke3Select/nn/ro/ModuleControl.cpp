#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllPoke3Select_00000664(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllPoke3Select_0000A62C;
extern const char data_DllPoke3Select_000060E4[];
extern const char data_DllPoke3Select_000060E8[];
extern const char data_DllPoke3Select_00007A98[];
extern const char data_End_00007A98[];
}

//! DllPoke3Select:0x00006020 f_DllPoke3Select_00006020
extern "C" u32 f_DllPoke3Select_00006020(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllPoke3Select_0000A62C = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllPoke3Select_0000A62C;
        break;
    case 3:
        out[0] = data_DllPoke3Select_000060E4;
        out[1] = data_DllPoke3Select_000060E8;
        break;
    case 4:
        out[0] = data_DllPoke3Select_00007A98;
        out[1] = data_End_00007A98;
        break;
    default:
        f_DllPoke3Select_00000664(Unk_RoRemovedText0);
        f_DllPoke3Select_00000664(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
