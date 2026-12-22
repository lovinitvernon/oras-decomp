#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllGameClearSave_00000D44(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllGameClearSave_000028C0;
extern const char data_DllGameClearSave_00000E9C[];
extern const char data_DllGameClearSave_00000EA0[];
extern const char data_DllGameClearSave_00001140[];
extern const char data_End_00001140[];
}

//! DllGameClearSave:0x00000DF0 f_DllGameClearSave_00000DF0
extern "C" u32 f_DllGameClearSave_00000DF0(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllGameClearSave_000028C0 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllGameClearSave_000028C0;
        break;
    case 3:
        out[0] = data_DllGameClearSave_00000E9C;
        out[1] = data_DllGameClearSave_00000EA0;
        break;
    case 4:
        out[0] = data_DllGameClearSave_00001140;
        out[1] = data_End_00001140;
        break;
    default:
        f_DllGameClearSave_00000D44(Unk_RoRemovedText0);
        f_DllGameClearSave_00000D44(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
