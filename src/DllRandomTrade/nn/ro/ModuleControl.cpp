#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllRandomTrade_00000910(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllRandomTrade_00007F3C;
extern const char data_DllRandomTrade_0000479C[];
extern const char data_DllRandomTrade_000047A0[];
extern const char data_DllRandomTrade_00005614[];
extern const char data_End_00005614[];
}

//! DllRandomTrade:0x000046F0 f_DllRandomTrade_000046F0
extern "C" u32 f_DllRandomTrade_000046F0(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllRandomTrade_00007F3C = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllRandomTrade_00007F3C;
        break;
    case 3:
        out[0] = data_DllRandomTrade_0000479C;
        out[1] = data_DllRandomTrade_000047A0;
        break;
    case 4:
        out[0] = data_DllRandomTrade_00005614;
        out[1] = data_End_00005614;
        break;
    default:
        f_DllRandomTrade_00000910(Unk_RoRemovedText0);
        f_DllRandomTrade_00000910(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
