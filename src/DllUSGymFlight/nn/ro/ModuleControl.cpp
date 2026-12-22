#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllUSGymFlight_00000328(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllUSGymFlight_0000BD48;
extern const char data_DllUSGymFlight_0000267C[];
extern const char data_DllUSGymFlight_00002680[];
extern const char data_DllUSGymFlight_00009880[];
extern const char data_End_00009880[];
}

//! DllUSGymFlight:0x000025D0 f_DllUSGymFlight_000025D0
extern "C" u32 f_DllUSGymFlight_000025D0(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllUSGymFlight_0000BD48 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllUSGymFlight_0000BD48;
        break;
    case 3:
        out[0] = data_DllUSGymFlight_0000267C;
        out[1] = data_DllUSGymFlight_00002680;
        break;
    case 4:
        out[0] = data_DllUSGymFlight_00009880;
        out[1] = data_End_00009880;
        break;
    default:
        f_DllUSGymFlight_00000328(Unk_RoRemovedText0);
        f_DllUSGymFlight_00000328(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
