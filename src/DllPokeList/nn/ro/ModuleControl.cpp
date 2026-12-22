#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllPokeList_000008FC(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllPokeList_00016BFC;
extern const char data_DllPokeList_000109C0[];
extern const char data_DllPokeList_000109C4[];
extern const char data_DllPokeList_00012C2C[];
extern const char data_End_00012C2C[];
}

//! DllPokeList:0x00010910 f_DllPokeList_00010910
extern "C" u32 f_DllPokeList_00010910(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllPokeList_00016BFC = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllPokeList_00016BFC;
        break;
    case 3:
        out[0] = data_DllPokeList_000109C0;
        out[1] = data_DllPokeList_000109C4;
        break;
    case 4:
        out[0] = data_DllPokeList_00012C2C;
        out[1] = data_End_00012C2C;
        break;
    default:
        f_DllPokeList_000008FC(Unk_RoRemovedText0);
        f_DllPokeList_000008FC(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
