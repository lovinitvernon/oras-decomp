#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllUSAreaFriendShip_000002C0(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllUSAreaFriendShip_000060D8;
extern const char data_DllUSAreaFriendShip_00003AC4[];
extern const char data_DllUSAreaFriendShip_00003AC8[];
extern const char data_DllUSAreaFriendShip_00004D18[];
extern const char data_End_00004D18[];
}

//! DllUSAreaFriendShip:0x00003A18 f_DllUSAreaFriendShip_00003A18
extern "C" u32 f_DllUSAreaFriendShip_00003A18(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllUSAreaFriendShip_000060D8 = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllUSAreaFriendShip_000060D8;
        break;
    case 3:
        out[0] = data_DllUSAreaFriendShip_00003AC4;
        out[1] = data_DllUSAreaFriendShip_00003AC8;
        break;
    case 4:
        out[0] = data_DllUSAreaFriendShip_00004D18;
        out[1] = data_End_00004D18;
        break;
    default:
        f_DllUSAreaFriendShip_000002C0(Unk_RoRemovedText0);
        f_DllUSAreaFriendShip_000002C0(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
