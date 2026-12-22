#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllUSPassage_00000348(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllUSPassage_00004B74;
extern const char data_DllUSPassage_00002870[];
extern const char data_DllUSPassage_00002874[];
extern const char data_DllUSPassage_0000357C[];
extern const char data_End_0000357C[];
}

//! DllUSPassage:0x000027C4 f_DllUSPassage_000027C4
extern "C" u32 f_DllUSPassage_000027C4(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllUSPassage_00004B74 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllUSPassage_00004B74;
        break;
    case 3:
        out[0] = data_DllUSPassage_00002870;
        out[1] = data_DllUSPassage_00002874;
        break;
    case 4:
        out[0] = data_DllUSPassage_0000357C;
        out[1] = data_End_0000357C;
        break;
    default:
        f_DllUSPassage_00000348(Unk_RoRemovedText0);
        f_DllUSPassage_00000348(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
