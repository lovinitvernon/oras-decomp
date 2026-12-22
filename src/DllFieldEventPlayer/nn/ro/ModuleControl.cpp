#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllFieldEventPlayer_00000438(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllFieldEventPlayer_00006124;
extern const char data_DllFieldEventPlayer_000039E4[];
extern const char data_DllFieldEventPlayer_000039E8[];
extern const char data_DllFieldEventPlayer_00004458[];
extern const char data_End_00004458[];
}

//! DllFieldEventPlayer:0x00003938 f_DllFieldEventPlayer_00003938
extern "C" u32 f_DllFieldEventPlayer_00003938(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllFieldEventPlayer_00006124 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllFieldEventPlayer_00006124;
        break;
    case 3:
        out[0] = data_DllFieldEventPlayer_000039E4;
        out[1] = data_DllFieldEventPlayer_000039E8;
        break;
    case 4:
        out[0] = data_DllFieldEventPlayer_00004458;
        out[1] = data_End_00004458;
        break;
    default:
        f_DllFieldEventPlayer_00000438(Unk_RoRemovedText0);
        f_DllFieldEventPlayer_00000438(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
