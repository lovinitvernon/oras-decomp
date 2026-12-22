#include "types.h"

// The module control of nn::ro, as each module carries it. All names are guesses. Unk_RoNone and the removed
// texts are symbols that the linker resolved to fixed addresses (config/as-v1.4/symbols.txt). The linker took the
// two calls of the error case out, so which of the module's empty functions they went to is a guess too.

extern "C" {
void f_DllFriendEntry_000004C0(const char*);
extern const char Unk_RoNone[];
extern const char Unk_RoRemovedText0[];
extern const char Unk_RoRemovedText1[];
extern void* data_DllFriendEntry_00004F0C;
extern const char data_DllFriendEntry_00002AFC[];
extern const char data_DllFriendEntry_00002B00[];
extern const char data_DllFriendEntry_00003430[];
extern const char data_End_00003430[];
}

//! DllFriendEntry:0x00002A50 f_DllFriendEntry_00002A50
extern "C" u32 f_DllFriendEntry_00002A50(void* argument, u32 operation) {
    const void** out = static_cast<const void**>(argument);
    switch (operation) {
    case 0:
        out[0] = Unk_RoNone;
        break;
    case 1:
        data_DllFriendEntry_00004F0C = argument;
        break;
    case 2:
        *static_cast<void**>(argument) = data_DllFriendEntry_00004F0C;
        break;
    case 3:
        out[0] = data_DllFriendEntry_00002AFC;
        out[1] = data_DllFriendEntry_00002B00;
        break;
    case 4:
        out[0] = data_DllFriendEntry_00003430;
        out[1] = data_End_00003430;
        break;
    default:
        f_DllFriendEntry_000004C0(Unk_RoRemovedText0);
        f_DllFriendEntry_000004C0(Unk_RoRemovedText1);
        return 0xD8E12C21;
    }
    return 0;
}
