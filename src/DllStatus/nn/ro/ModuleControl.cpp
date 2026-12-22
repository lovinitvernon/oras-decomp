#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllStatus_00000CB0(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllStatus_00015690;
extern const char data_DllStatus_0000F0B0[];
extern const char data_DllStatus_0000F0B4[];
extern const char data_DllStatus_000114B4[];
extern const char data_End_000114B4[];
}

//! DllStatus:0x0000F000 f_DllStatus_0000F000
extern "C" u32 f_DllStatus_0000F000(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllStatus_00015690 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllStatus_00015690;
        break;
    case 3:
        out[0] = data_DllStatus_0000F0B0;
        out[1] = data_DllStatus_0000F0B4;
        break;
    case 4:
        out[0] = data_DllStatus_000114B4;
        out[1] = data_End_000114B4;
        break;
    default:
        f_DllStatus_00000CB0(Unk_RoRemovedText0);
        f_DllStatus_00000CB0(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
