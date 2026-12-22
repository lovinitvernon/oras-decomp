#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllWazaOboe_000008D8(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllWazaOboe_0000A108;
extern const char data_DllWazaOboe_00006B70[];
extern const char data_DllWazaOboe_00006B74[];
extern const char data_DllWazaOboe_00007AF8[];
extern const char data_End_00007AF8[];
}

//! DllWazaOboe:0x00006AC4 f_DllWazaOboe_00006AC4
extern "C" u32 f_DllWazaOboe_00006AC4(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllWazaOboe_0000A108 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllWazaOboe_0000A108;
        break;
    case 3:
        out[0] = data_DllWazaOboe_00006B70;
        out[1] = data_DllWazaOboe_00006B74;
        break;
    case 4:
        out[0] = data_DllWazaOboe_00007AF8;
        out[1] = data_End_00007AF8;
        break;
    default:
        f_DllWazaOboe_000008D8(Unk_RoRemovedText0);
        f_DllWazaOboe_000008D8(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
