#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllFieldEventSecretBaseMyBasePc_000007B8(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllFieldEventSecretBaseMyBasePc_00009B94;
extern const char data_DllFieldEventSecretBaseMyBasePc_00006984[];
extern const char data_DllFieldEventSecretBaseMyBasePc_00006988[];
extern const char data_DllFieldEventSecretBaseMyBasePc_00007520[];
extern const char data_End_00007520[];
}

//! DllFieldEventSecretBaseMyBasePc:0x000068D8 f_DllFieldEventSecretBaseMyBasePc_000068D8
extern "C" u32 f_DllFieldEventSecretBaseMyBasePc_000068D8(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllFieldEventSecretBaseMyBasePc_00009B94 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllFieldEventSecretBaseMyBasePc_00009B94;
        break;
    case 3:
        out[0] = data_DllFieldEventSecretBaseMyBasePc_00006984;
        out[1] = data_DllFieldEventSecretBaseMyBasePc_00006988;
        break;
    case 4:
        out[0] = data_DllFieldEventSecretBaseMyBasePc_00007520;
        out[1] = data_End_00007520;
        break;
    default:
        f_DllFieldEventSecretBaseMyBasePc_000007B8(Unk_RoRemovedText0);
        f_DllFieldEventSecretBaseMyBasePc_000007B8(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
