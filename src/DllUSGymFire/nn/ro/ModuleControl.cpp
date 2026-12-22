#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllUSGymFire_00000818(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllUSGymFire_0000383C;
extern const char data_DllUSGymFire_00001A94[];
extern const char data_DllUSGymFire_00001A98[];
extern const char data_DllUSGymFire_00002240[];
extern const char data_End_00002240[];
}

//! DllUSGymFire:0x000019E8 f_DllUSGymFire_000019E8
extern "C" u32 f_DllUSGymFire_000019E8(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllUSGymFire_0000383C = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllUSGymFire_0000383C;
        break;
    case 3:
        out[0] = data_DllUSGymFire_00001A94;
        out[1] = data_DllUSGymFire_00001A98;
        break;
    case 4:
        out[0] = data_DllUSGymFire_00002240;
        out[1] = data_End_00002240;
        break;
    default:
        f_DllUSGymFire_00000818(Unk_RoRemovedText0);
        f_DllUSGymFire_00000818(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
