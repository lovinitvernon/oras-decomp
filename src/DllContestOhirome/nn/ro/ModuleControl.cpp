#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllContestOhirome_00000460(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllContestOhirome_00005680;
extern const char data_DllContestOhirome_00002C14[];
extern const char data_DllContestOhirome_00002C18[];
extern const char data_DllContestOhirome_0000354C[];
extern const char data_End_0000354C[];
}

//! DllContestOhirome:0x00002B64 f_DllContestOhirome_00002B64
extern "C" u32 f_DllContestOhirome_00002B64(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllContestOhirome_00005680 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllContestOhirome_00005680;
        break;
    case 3:
        out[0] = data_DllContestOhirome_00002C14;
        out[1] = data_DllContestOhirome_00002C18;
        break;
    case 4:
        out[0] = data_DllContestOhirome_0000354C;
        out[1] = data_End_0000354C;
        break;
    default:
        f_DllContestOhirome_00000460(Unk_RoRemovedText0);
        f_DllContestOhirome_00000460(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
