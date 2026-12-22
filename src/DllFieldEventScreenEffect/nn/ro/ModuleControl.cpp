#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllFieldEventScreenEffect_000002A0(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllFieldEventScreenEffect_000024A0;
extern const char data_DllFieldEventScreenEffect_000009CC[];
extern const char data_DllFieldEventScreenEffect_000009D0[];
extern const char data_DllFieldEventScreenEffect_00001048[];
extern const char data_End_00001048[];
}

//! DllFieldEventScreenEffect:0x00000920 f_DllFieldEventScreenEffect_00000920
extern "C" u32 f_DllFieldEventScreenEffect_00000920(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllFieldEventScreenEffect_000024A0 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllFieldEventScreenEffect_000024A0;
        break;
    case 3:
        out[0] = data_DllFieldEventScreenEffect_000009CC;
        out[1] = data_DllFieldEventScreenEffect_000009D0;
        break;
    case 4:
        out[0] = data_DllFieldEventScreenEffect_00001048;
        out[1] = data_End_00001048;
        break;
    default:
        f_DllFieldEventScreenEffect_000002A0(Unk_RoRemovedText0);
        f_DllFieldEventScreenEffect_000002A0(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
