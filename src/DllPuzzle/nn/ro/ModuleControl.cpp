#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllPuzzle_000013DC(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllPuzzle_00013104;
extern const char data_DllPuzzle_0000C7E4[];
extern const char data_DllPuzzle_0000C7E8[];
extern const char data_DllPuzzle_0000FDBC[];
extern const char data_End_0000FDBC[];
}

//! DllPuzzle:0x0000C734 f_DllPuzzle_0000C734
extern "C" u32 f_DllPuzzle_0000C734(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllPuzzle_00013104 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllPuzzle_00013104;
        break;
    case 3:
        out[0] = data_DllPuzzle_0000C7E4;
        out[1] = data_DllPuzzle_0000C7E8;
        break;
    case 4:
        out[0] = data_DllPuzzle_0000FDBC;
        out[1] = data_End_0000FDBC;
        break;
    default:
        f_DllPuzzle_000013DC(Unk_RoRemovedText0);
        f_DllPuzzle_000013DC(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
