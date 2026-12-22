#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllSparringMenu_00005ABC(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllSparringMenu_0000872C;
extern const char data_DllSparringMenu_00005D8C[];
extern const char data_DllSparringMenu_00005D90[];
extern const char data_DllSparringMenu_00006BB8[];
extern const char data_End_00006BB8[];
}

//! DllSparringMenu:0x00005CDC f_DllSparringMenu_00005CDC
extern "C" u32 f_DllSparringMenu_00005CDC(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllSparringMenu_0000872C = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllSparringMenu_0000872C;
        break;
    case 3:
        out[0] = data_DllSparringMenu_00005D8C;
        out[1] = data_DllSparringMenu_00005D90;
        break;
    case 4:
        out[0] = data_DllSparringMenu_00006BB8;
        out[1] = data_End_00006BB8;
        break;
    default:
        f_DllSparringMenu_00005ABC(Unk_RoRemovedText0);
        f_DllSparringMenu_00005ABC(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
