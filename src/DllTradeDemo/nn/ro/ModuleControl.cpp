#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllTradeDemo_00001A6C(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllTradeDemo_00003D78;
extern const char data_DllTradeDemo_00001BC4[];
extern const char data_DllTradeDemo_00001BC8[];
extern const char data_DllTradeDemo_00002130[];
extern const char data_End_00002130[];
}

//! DllTradeDemo:0x00001B18 f_DllTradeDemo_00001B18
extern "C" u32 f_DllTradeDemo_00001B18(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllTradeDemo_00003D78 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllTradeDemo_00003D78;
        break;
    case 3:
        out[0] = data_DllTradeDemo_00001BC4;
        out[1] = data_DllTradeDemo_00001BC8;
        break;
    case 4:
        out[0] = data_DllTradeDemo_00002130;
        out[1] = data_End_00002130;
        break;
    default:
        f_DllTradeDemo_00001A6C(Unk_RoRemovedText0);
        f_DllTradeDemo_00001A6C(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
