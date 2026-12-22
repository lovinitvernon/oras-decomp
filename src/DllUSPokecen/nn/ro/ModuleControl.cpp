#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllUSPokecen_00000298(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllUSPokecen_000025BC;
extern const char data_DllUSPokecen_00000BD0[];
extern const char data_DllUSPokecen_00000BD4[];
extern const char data_DllUSPokecen_000010CC[];
extern const char data_End_000010CC[];
}

//! DllUSPokecen:0x00000B24 f_DllUSPokecen_00000B24
extern "C" u32 f_DllUSPokecen_00000B24(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllUSPokecen_000025BC = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllUSPokecen_000025BC;
        break;
    case 3:
        out[0] = data_DllUSPokecen_00000BD0;
        out[1] = data_DllUSPokecen_00000BD4;
        break;
    case 4:
        out[0] = data_DllUSPokecen_000010CC;
        out[1] = data_End_000010CC;
        break;
    default:
        f_DllUSPokecen_00000298(Unk_RoRemovedText0);
        f_DllUSPokecen_00000298(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
