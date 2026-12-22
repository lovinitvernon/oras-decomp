#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllKawaigariArrange_0000794C(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllKawaigariArrange_0000A308;
extern const char data_DllKawaigariArrange_00007AA0[];
extern const char data_DllKawaigariArrange_00007AA4[];
extern const char data_DllKawaigariArrange_00008700[];
extern const char data_End_00008700[];
}

//! DllKawaigariArrange:0x000079F0 f_DllKawaigariArrange_000079F0
extern "C" u32 f_DllKawaigariArrange_000079F0(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllKawaigariArrange_0000A308 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllKawaigariArrange_0000A308;
        break;
    case 3:
        out[0] = data_DllKawaigariArrange_00007AA0;
        out[1] = data_DllKawaigariArrange_00007AA4;
        break;
    case 4:
        out[0] = data_DllKawaigariArrange_00008700;
        out[1] = data_End_00008700;
        break;
    default:
        f_DllKawaigariArrange_0000794C(Unk_RoRemovedText0);
        f_DllKawaigariArrange_0000794C(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
