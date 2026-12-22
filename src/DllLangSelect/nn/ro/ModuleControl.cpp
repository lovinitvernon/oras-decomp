#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllLangSelect_00001B98(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllLangSelect_00003C54;
extern const char data_DllLangSelect_00001CE8[];
extern const char data_DllLangSelect_00001CEC[];
extern const char data_DllLangSelect_000022C8[];
extern const char data_End_000022C8[];
}

//! DllLangSelect:0x00001C3C f_DllLangSelect_00001C3C
extern "C" u32 f_DllLangSelect_00001C3C(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllLangSelect_00003C54 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllLangSelect_00003C54;
        break;
    case 3:
        out[0] = data_DllLangSelect_00001CE8;
        out[1] = data_DllLangSelect_00001CEC;
        break;
    case 4:
        out[0] = data_DllLangSelect_000022C8;
        out[1] = data_End_000022C8;
        break;
    default:
        f_DllLangSelect_00001B98(Unk_RoRemovedText0);
        f_DllLangSelect_00001B98(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
