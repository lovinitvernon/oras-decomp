#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllUSGymFighting_00000294(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllUSGymFighting_00002558;
extern const char data_DllUSGymFighting_00000D68[];
extern const char data_DllUSGymFighting_00000D6C[];
extern const char data_DllUSGymFighting_000011AC[];
extern const char data_End_000011AC[];
}

//! DllUSGymFighting:0x00000CBC f_DllUSGymFighting_00000CBC
extern "C" u32 f_DllUSGymFighting_00000CBC(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllUSGymFighting_00002558 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllUSGymFighting_00002558;
        break;
    case 3:
        out[0] = data_DllUSGymFighting_00000D68;
        out[1] = data_DllUSGymFighting_00000D6C;
        break;
    case 4:
        out[0] = data_DllUSGymFighting_000011AC;
        out[1] = data_End_000011AC;
        break;
    default:
        f_DllUSGymFighting_00000294(Unk_RoRemovedText0);
        f_DllUSGymFighting_00000294(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
