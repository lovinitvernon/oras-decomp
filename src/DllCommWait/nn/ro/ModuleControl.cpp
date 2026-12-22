#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllCommWait_000002C8(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllCommWait_000027DC;
extern const char data_DllCommWait_00000E88[];
extern const char data_DllCommWait_00000E8C[];
extern const char data_DllCommWait_0000118C[];
extern const char data_End_0000118C[];
}

//! DllCommWait:0x00000DDC f_DllCommWait_00000DDC
extern "C" u32 f_DllCommWait_00000DDC(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllCommWait_000027DC = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllCommWait_000027DC;
        break;
    case 3:
        out[0] = data_DllCommWait_00000E88;
        out[1] = data_DllCommWait_00000E8C;
        break;
    case 4:
        out[0] = data_DllCommWait_0000118C;
        out[1] = data_End_0000118C;
        break;
    default:
        f_DllCommWait_000002C8(Unk_RoRemovedText0);
        f_DllCommWait_000002C8(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
