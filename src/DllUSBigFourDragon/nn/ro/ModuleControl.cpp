#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllUSBigFourDragon_0000018C(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllUSBigFourDragon_00002258;
extern const char data_DllUSBigFourDragon_000002C4[];
extern const char data_DllUSBigFourDragon_000002C8[];
extern const char data_DllUSBigFourDragon_000010A0[];
extern const char data_End_000010A0[];
}

//! DllUSBigFourDragon:0x00000218 f_DllUSBigFourDragon_00000218
extern "C" u32 f_DllUSBigFourDragon_00000218(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllUSBigFourDragon_00002258 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllUSBigFourDragon_00002258;
        break;
    case 3:
        out[0] = data_DllUSBigFourDragon_000002C4;
        out[1] = data_DllUSBigFourDragon_000002C8;
        break;
    case 4:
        out[0] = data_DllUSBigFourDragon_000010A0;
        out[1] = data_End_000010A0;
        break;
    default:
        f_DllUSBigFourDragon_0000018C(Unk_RoRemovedText0);
        f_DllUSBigFourDragon_0000018C(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
