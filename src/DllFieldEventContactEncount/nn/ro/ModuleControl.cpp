#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllFieldEventContactEncount_00000318(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllFieldEventContactEncount_00002484;
extern const char data_DllFieldEventContactEncount_000007BC[];
extern const char data_DllFieldEventContactEncount_000007C0[];
extern const char data_DllFieldEventContactEncount_0000104C[];
extern const char data_End_0000104C[];
}

//! DllFieldEventContactEncount:0x00000710 f_DllFieldEventContactEncount_00000710
extern "C" u32 f_DllFieldEventContactEncount_00000710(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllFieldEventContactEncount_00002484 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllFieldEventContactEncount_00002484;
        break;
    case 3:
        out[0] = data_DllFieldEventContactEncount_000007BC;
        out[1] = data_DllFieldEventContactEncount_000007C0;
        break;
    case 4:
        out[0] = data_DllFieldEventContactEncount_0000104C;
        out[1] = data_End_0000104C;
        break;
    default:
        f_DllFieldEventContactEncount_00000318(Unk_RoRemovedText0);
        f_DllFieldEventContactEncount_00000318(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
