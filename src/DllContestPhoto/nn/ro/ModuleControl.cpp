#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllContestPhoto_00000758(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllContestPhoto_000052E4;
extern const char data_DllContestPhoto_00002550[];
extern const char data_DllContestPhoto_00002554[];
extern const char data_DllContestPhoto_000033DC[];
extern const char data_End_000033DC[];
}

//! DllContestPhoto:0x000024A4 f_DllContestPhoto_000024A4
extern "C" u32 f_DllContestPhoto_000024A4(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllContestPhoto_000052E4 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllContestPhoto_000052E4;
        break;
    case 3:
        out[0] = data_DllContestPhoto_00002550;
        out[1] = data_DllContestPhoto_00002554;
        break;
    case 4:
        out[0] = data_DllContestPhoto_000033DC;
        out[1] = data_End_000033DC;
        break;
    default:
        f_DllContestPhoto_00000758(Unk_RoRemovedText0);
        f_DllContestPhoto_00000758(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
