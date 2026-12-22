#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllFieldEventSkatePipe_000012BC(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllFieldEventSkatePipe_000039D4;
extern const char data_DllFieldEventSkatePipe_00001988[];
extern const char data_DllFieldEventSkatePipe_0000198C[];
extern const char data_DllFieldEventSkatePipe_00002238[];
extern const char data_End_00002238[];
}

//! DllFieldEventSkatePipe:0x000018DC f_DllFieldEventSkatePipe_000018DC
extern "C" u32 f_DllFieldEventSkatePipe_000018DC(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllFieldEventSkatePipe_000039D4 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllFieldEventSkatePipe_000039D4;
        break;
    case 3:
        out[0] = data_DllFieldEventSkatePipe_00001988;
        out[1] = data_DllFieldEventSkatePipe_0000198C;
        break;
    case 4:
        out[0] = data_DllFieldEventSkatePipe_00002238;
        out[1] = data_End_00002238;
        break;
    default:
        f_DllFieldEventSkatePipe_000012BC(Unk_RoRemovedText0);
        f_DllFieldEventSkatePipe_000012BC(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
