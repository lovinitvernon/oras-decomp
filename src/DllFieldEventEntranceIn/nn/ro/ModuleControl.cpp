#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllFieldEventEntranceIn_00000748(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllFieldEventEntranceIn_00003DB4;
extern const char data_DllFieldEventEntranceIn_00001BAC[];
extern const char data_DllFieldEventEntranceIn_00001BB0[];
extern const char data_DllFieldEventEntranceIn_00002950[];
extern const char data_End_00002950[];
}

//! DllFieldEventEntranceIn:0x00001B00 f_DllFieldEventEntranceIn_00001B00
extern "C" u32 f_DllFieldEventEntranceIn_00001B00(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllFieldEventEntranceIn_00003DB4 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllFieldEventEntranceIn_00003DB4;
        break;
    case 3:
        out[0] = data_DllFieldEventEntranceIn_00001BAC;
        out[1] = data_DllFieldEventEntranceIn_00001BB0;
        break;
    case 4:
        out[0] = data_DllFieldEventEntranceIn_00002950;
        out[1] = data_End_00002950;
        break;
    default:
        f_DllFieldEventEntranceIn_00000748(Unk_RoRemovedText0);
        f_DllFieldEventEntranceIn_00000748(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
