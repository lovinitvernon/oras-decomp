#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllContestPortrait_00000210(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllContestPortrait_00002118;
extern const char data_DllContestPortrait_000002C0[];
extern const char data_End_000002C0[];
extern const char data_DllContestPortrait_00001E60[];
extern const char data_End_00001E60[];
}

//! DllContestPortrait:0x00000214 f_DllContestPortrait_00000214
extern "C" u32 f_DllContestPortrait_00000214(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllContestPortrait_00002118 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllContestPortrait_00002118;
        break;
    case 3:
        out[0] = data_DllContestPortrait_000002C0;
        out[1] = data_End_000002C0;
        break;
    case 4:
        out[0] = data_DllContestPortrait_00001E60;
        out[1] = data_End_00001E60;
        break;
    default:
        f_DllContestPortrait_00000210(Unk_RoRemovedText0);
        f_DllContestPortrait_00000210(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
