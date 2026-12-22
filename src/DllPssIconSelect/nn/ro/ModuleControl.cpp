#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllPssIconSelect_00000550(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllPssIconSelect_0000609C;
extern const char data_DllPssIconSelect_00003134[];
extern const char data_DllPssIconSelect_00003138[];
extern const char data_DllPssIconSelect_000045C4[];
extern const char data_End_000045C4[];
}

//! DllPssIconSelect:0x00003088 f_DllPssIconSelect_00003088
extern "C" u32 f_DllPssIconSelect_00003088(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllPssIconSelect_0000609C = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllPssIconSelect_0000609C;
        break;
    case 3:
        out[0] = data_DllPssIconSelect_00003134;
        out[1] = data_DllPssIconSelect_00003138;
        break;
    case 4:
        out[0] = data_DllPssIconSelect_000045C4;
        out[1] = data_End_000045C4;
        break;
    default:
        f_DllPssIconSelect_00000550(Unk_RoRemovedText0);
        f_DllPssIconSelect_00000550(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
