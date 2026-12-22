#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllUSGymWater_00000420(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllUSGymWater_00004B2C;
extern const char data_DllUSGymWater_000027EC[];
extern const char data_DllUSGymWater_000027F0[];
extern const char data_DllUSGymWater_00003348[];
extern const char data_End_00003348[];
}

//! DllUSGymWater:0x00002740 f_DllUSGymWater_00002740
extern "C" u32 f_DllUSGymWater_00002740(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllUSGymWater_00004B2C = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllUSGymWater_00004B2C;
        break;
    case 3:
        out[0] = data_DllUSGymWater_000027EC;
        out[1] = data_DllUSGymWater_000027F0;
        break;
    case 4:
        out[0] = data_DllUSGymWater_00003348;
        out[1] = data_End_00003348;
        break;
    default:
        f_DllUSGymWater_00000420(Unk_RoRemovedText0);
        f_DllUSGymWater_00000420(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
