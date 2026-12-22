#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllContestResult_000004D0(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllContestResult_000066D4;
extern const char data_DllContestResult_000033CC[];
extern const char data_DllContestResult_000033D0[];
extern const char data_DllContestResult_00004784[];
extern const char data_End_00004784[];
}

//! DllContestResult:0x0000331C f_DllContestResult_0000331C
extern "C" u32 f_DllContestResult_0000331C(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllContestResult_000066D4 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllContestResult_000066D4;
        break;
    case 3:
        out[0] = data_DllContestResult_000033CC;
        out[1] = data_DllContestResult_000033D0;
        break;
    case 4:
        out[0] = data_DllContestResult_00004784;
        out[1] = data_End_00004784;
        break;
    default:
        f_DllContestResult_000004D0(Unk_RoRemovedText0);
        f_DllContestResult_000004D0(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
