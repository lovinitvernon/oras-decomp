#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllTradelist_00000B80(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllTradelist_00010A70;
extern const char data_DllTradelist_0000BB98[];
extern const char data_DllTradelist_0000BB9C[];
extern const char data_DllTradelist_0000DCAC[];
extern const char data_End_0000DCAC[];
}

//! DllTradelist:0x0000BADC f_DllTradelist_0000BADC
extern "C" u32 f_DllTradelist_0000BADC(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllTradelist_00010A70 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllTradelist_00010A70;
        break;
    case 3:
        out[0] = data_DllTradelist_0000BB98;
        out[1] = data_DllTradelist_0000BB9C;
        break;
    case 4:
        out[0] = data_DllTradelist_0000DCAC;
        out[1] = data_End_0000DCAC;
        break;
    default:
        f_DllTradelist_00000B80(Unk_RoRemovedText0);
        f_DllTradelist_00000B80(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
