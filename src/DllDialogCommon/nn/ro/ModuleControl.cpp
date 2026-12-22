#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllDialogCommon_000002F0(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllDialogCommon_000028D8;
extern const char data_DllDialogCommon_00000E84[];
extern const char data_DllDialogCommon_00000E88[];
extern const char data_DllDialogCommon_000012C4[];
extern const char data_End_000012C4[];
}

//! DllDialogCommon:0x00000DD8 f_DllDialogCommon_00000DD8
extern "C" u32 f_DllDialogCommon_00000DD8(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllDialogCommon_000028D8 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllDialogCommon_000028D8;
        break;
    case 3:
        out[0] = data_DllDialogCommon_00000E84;
        out[1] = data_DllDialogCommon_00000E88;
        break;
    case 4:
        out[0] = data_DllDialogCommon_000012C4;
        out[1] = data_End_000012C4;
        break;
    default:
        f_DllDialogCommon_000002F0(Unk_RoRemovedText0);
        f_DllDialogCommon_000002F0(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
